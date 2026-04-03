/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 12:56:43 by mtran             #+#    #+#             */
/*   Updated: 2026/03/17 10:23:57 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*create_node(int value)
{
	t_stack	*new;

	new = malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new->value = value;
	new->index = -1;
	new->next = NULL;
	return (new);
}

void	sort(t_stack **a, t_stack **b, int nb_node)
{
	if (nb_node == 2)
		case_two(a);
	else if (nb_node == 3)
		case_three(a);
	else if (nb_node == 4 || nb_node == 5)
		case_five(a, b, nb_node);
	else
		radix_sort(a, b, nb_node);
}
