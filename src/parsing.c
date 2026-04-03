/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 13:42:36 by mtran             #+#    #+#             */
/*   Updated: 2026/03/17 11:19:45 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_isdigit(int c)
{
	if ((c >= '0' && c <= '9'))
		return (1);
	return (0);
}

int	is_valid_number(char *str)
{
	int	i;

	i = 0;
	if (!str)
		return (0);
	if ((str[i] == '-' || str[i] == '+') && ft_isdigit(str[i + 1]) == 1)
		i++;
	while (str[i])
	{
		if (ft_isdigit(str[i]) == 0)
			return (0);
		i++;
	}
	return (1);
}

int	sort_checker(t_stack *stack)
{
	t_stack	*current;

	if (!stack)
		return (1);
	current = stack;
	while (current->next)
	{
		if (current->value > current->next->value)
			return (0);
		current = current->next;
	}
	return (1);
}

int	validate_numbers(char **args)
{
	int	i;

	i = 0;
	while (args[i])
	{
		if (is_valid_number(args[i]) == 0)
			return (-1);
		i++;
	}
	return (1);
}

int	is_duplicate(t_stack **stack, int value)
{
	t_stack	*current;

	if (!stack || !*stack)
		return (0);
	current = *stack;
	while (current)
	{
		if (current->value == value)
			return (1);
		current = current->next;
	}
	return (0);
}
