/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 13:44:48 by mtran             #+#    #+#             */
/*   Updated: 2026/03/17 10:23:30 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	*add_string(char const *src, int len)
{
	int		i;
	char	*word;

	i = 0;
	word = ft_calloc(len + 1, sizeof(char));
	if (!word)
		return (NULL);
	while (i < len)
	{
		word[i] = src[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

static int	count_words_nb(char const *str, char c)
{
	int	count;
	int	x;

	count = 0;
	x = 0;
	while (*str)
	{
		if (*str != c && x == 0)
		{
			x = 1;
			count++;
		}
		else if (*str == c)
			x = 0;
		str++;
	}
	return (count);
}

long	ft_atol(const char *str)
{
	long	i;
	int		sign;
	long	result;

	i = 0;
	result = 0;
	sign = 1;
	while (is_space(str[i]))
		i++;
	if (str[i] == '+' && str[i + 1] != '-')
		i++;
	if (str[i] == '-')
	{
		sign = -1;
		i++;
	}
	while (ft_isdigit(str[i]) == 1)
	{
		result = result * 10 + str[i] - '0';
		i++;
	}
	return (result * sign);
}

static int	ft_word_len(char const *str, char c)
{
	int	len;

	len = 0;
	while (str[len] && str[len] != c)
		len++;
	return (len);
}

char	**ft_split(char const *str, char c)
{
	int		words_len;
	int		i;
	int		j;
	char	**strs;

	i = 0;
	j = 0;
	strs = ft_calloc((count_words_nb(str, c) + 1), sizeof(char *));
	if (!strs)
		return (NULL);
	while (str[i] && j < count_words_nb(str, c))
	{
		while (str[i] == c)
			i++;
		words_len = ft_word_len(str + i, c);
		strs[j] = add_string(str + i, words_len);
		if (!strs[j])
			return (ft_free(strs, j));
		i += words_len;
		j++;
	}
	strs[j] = 0;
	return (strs);
}
