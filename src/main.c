/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 14:07:44 by mtran             #+#    #+#             */
/*   Updated: 2026/03/17 11:25:48 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	init_stack(t_stack **a, char **args)
{
	int		i;
	long	val;
	t_stack	*new_node;

	i = 0;
	while (args[i])
	{
		val = ft_atol(args[i]);
		if (is_duplicate(a, val) == 1 || val < -2147483648 || val > 2147483647)
		{
			clear_stack(a);
			return (-1);
		}
		new_node = create_node(val);
		add_node_back(a, new_node);
		i++;
	}
	return (i);
}

static void	ft_exit(char **args, t_stack **a, t_stack **b, int split)
{
	if (split == 1)
		ft_free(args, -1);
	clear_stack(a);
	clear_stack(b);
	write(2, "Error\n", 6);
	exit(1);
}

int	main(int argc, char **argv)
{
	char	**args;
	t_stack	*a;
	t_stack	*b;

	a = NULL;
	b = NULL;
	if (argc < 2)
		return (-1);
	if (argc == 2)
		args = ft_split(argv[1], ' ');
	else
		args = argv + 1;
	if (validate_numbers(args) == -1)
		ft_exit(args, &a, &b, argc == 2);
	if (init_stack(&a, args) == -1)
		ft_exit(args, &a, &b, argc == 2);
	if (argc == 2)
		ft_free(args, -1);
	if (!sort_checker(a))
		sort(&a, &b, stack_size(&a));
	clear_stack(&a);
	clear_stack(&b);
	return (0);
}
