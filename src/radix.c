/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 13:47:54 by mtran             #+#    #+#             */
/*   Updated: 2026/03/05 13:58:39 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	fill_array(t_stack **a, int *array)
{
	int		i;
	t_stack	*temp;

	i = 0;
	temp = *a;
	while (temp)
	{
		array[i] = temp->value;
		temp = temp->next;
		i++;
	}
}

static void	sort_array(int *array, int size)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	while (i < size - 1)
	{
		j = 0;
		while (j < size - i - 1)
		{
			if (array[j] > array[j + 1])
			{
				temp = array[j];
				array[j] = array[j + 1];
				array[j + 1] = temp;
			}
			j++;
		}
		i++;
	}
	return ;
}

static void	set_indices(t_stack **a, int *array_sort, int size)
{
	int		i;
	t_stack	*temp;

	i = 0;
	while (i < size)
	{
		temp = *a;
		while (temp)
		{
			if (temp->value == array_sort[i])
			{
				temp->index = i;
				break ;
			}
			temp = temp->next;
		}
		i++;
	}
	return ;
}

int	bytes_size(int nbr)
{
	int	i;

	i = 0;
	while (nbr)
	{
		nbr = nbr >> 1;
		i = i + 1;
	}
	return (i);
}

void	create_indices(t_stack **a)
{
	int	*array;

	array = malloc(sizeof(int) * stack_size(a));
	if (array == NULL)
		return ;
	fill_array(a, array);
	sort_array(array, stack_size(a));
	set_indices(a, array, stack_size(a));
	free(array);
}
