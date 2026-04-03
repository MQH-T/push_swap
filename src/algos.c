/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algos.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 12:56:49 by mtran             #+#    #+#             */
/*   Updated: 2026/03/17 10:26:02 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	case_two(t_stack **a)
{
	reverse_rotate_a(a);
}

void	case_three(t_stack **a)
{
	create_indices(a);
	if ((*a)->index == 1 && (*a)->next->index == 0)
		swap_a(a);
	else if ((*a)->index == 2 && (*a)->next->index == 1)
	{
		swap_a(a);
		reverse_rotate_a(a);
	}
	else if ((*a)->index == 2 && (*a)->next->index == 0)
		rotate_a(a);
	else if ((*a)->index == 0 && (*a)->next->index == 2)
	{
		swap_a(a);
		rotate_a(a);
	}
	else if ((*a)->index == 1 && (*a)->next->index == 2)
		reverse_rotate_a(a);
}

void	push_index(t_stack **a, t_stack **b, int pos)
{
	t_stack	*tmp;
	int		i;

	i = 0;
	tmp = *a;
	while (tmp)
	{
		if (tmp->index == pos && i < 3)
		{
			while ((*a)->value != tmp->value)
				rotate_a(a);
			push_b(a, b);
			return ;
		}
		if (tmp->index == pos && i >= 3)
		{
			while (*a != tmp)
				reverse_rotate_a(a);
			push_b(a, b);
			return ;
		}
		tmp = tmp->next;
		i = i + 1;
	}
}

void	case_five(t_stack **a, t_stack **b, int nb_node)
{
	create_indices(a);
	push_index(a, b, 0);
	if (nb_node == 5)
	{
		push_index(a, b, 1);
	}
	case_three(a);
	push_a(a, b);
	if (nb_node == 5)
		push_a(a, b);
}

void	radix_sort(t_stack **a, t_stack **b, int size)
{
	int	max_bytes;
	int	i;
	int	j;
	int	num;

	i = 0;
	create_indices(a);
	max_bytes = bytes_size(stack_size(a) - 1);
	while (i < max_bytes)
	{
		j = 0;
		while (j < size)
		{
			num = (*a)->index;
			if (((num >> i) & 1) == 0)
				push_b(a, b);
			else
				rotate_a(a);
			j++;
		}
		while (*b)
			push_a(a, b);
		i++;
	}
}
