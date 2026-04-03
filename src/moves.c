/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   moves.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 12:57:17 by mtran             #+#    #+#             */
/*   Updated: 2026/03/05 13:47:51 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_a(t_stack **a, t_stack **b)
{
	t_stack	*temp;

	if (!b || !*b)
		return ;
	temp = *b;
	*b = (*b)->next;
	if (!*a)
	{
		temp->next = NULL;
		*a = temp;
	}
	else
	{
		temp->next = *a;
		*a = temp;
	}
	ft_printf("pa\n");
}

void	push_b(t_stack **a, t_stack **b)

{
	t_stack	*temp;

	if (!a || !*a)
		return ;
	temp = *a;
	*a = (*a)->next;
	if (!*b)
	{
		temp->next = NULL;
		*b = temp;
	}
	else
	{
		temp->next = *b;
		*b = temp;
	}
	ft_printf("pb\n");
}

void	rotate_a(t_stack **a)
{
	t_stack	*last;
	t_stack	*first;

	if (!a || !*a || !(*a)->next)
		return ;
	first = *a;
	last = *a;
	*a = (*a)->next;
	while (last->next)
		last = last->next;
	last->next = first;
	first->next = NULL;
	ft_printf("ra\n");
}

void	reverse_rotate_a(t_stack **a)
{
	t_stack	*last;
	t_stack	*first;
	t_stack	*second_last;

	if (!a || !*a || !(*a)->next)
		return ;
	first = *a;
	last = *a;
	second_last = *a;
	while (last->next)
	{
		last = last->next;
	}
	last->next = first;
	while (second_last->next != last)
	{
		second_last = second_last->next;
	}
	second_last->next = NULL;
	*a = last;
	ft_printf("rra\n");
}

void	swap_a(t_stack **a)
{
	t_stack	*second;
	t_stack	*first;

	second = NULL;
	if (!a || !*a || !(*a)->next)
		return ;
	first = *a;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*a = second;
	ft_printf("sa\n");
}
