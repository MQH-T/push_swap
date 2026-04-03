/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 13:36:57 by mtran             #+#    #+#             */
/*   Updated: 2026/03/17 10:23:48 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_space(char c)
{
	if (c == 9 || c == 10 || c == 11 || c == 12 || c == 13 || c == 32)
	{
		return (1);
	}
	return (0);
}

void	*ft_calloc(size_t n, size_t size)
{
	unsigned char	*temp;
	size_t			i;

	i = 0;
	if (size != 0 && (n * size) / size != n)
		return (NULL);
	temp = malloc(sizeof(char) * n * size);
	if (!temp)
		return (NULL);
	while (i < n * size)
	{
		temp[i] = 0;
		i++;
	}
	return (temp);
}

void	*ft_free(char **strs, int count)
{
	int	i;

	i = 0;
	if (count == -1)
		while (strs[i])
			free(strs[i++]);
	else
		while (i < count)
			free(strs[i++]);
	free(strs);
	return (NULL);
}
