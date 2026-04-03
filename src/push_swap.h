/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 13:48:51 by mtran             #+#    #+#             */
/*   Updated: 2026/03/17 10:30:15 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libft_printf/ft_printf.h"
# include <fcntl.h>
# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				index;

	struct s_node	*next;
}					t_node;

typedef t_node		t_stack;

int					is_space(char c);
long				ft_atol(const char *str);
void				*ft_calloc(size_t n, size_t size);
void				*ft_free(char **strs, int count);
char				**ft_split(char const *str, char c);
void				add_node_front(t_stack **stack, t_stack *new);
void				add_node_back(t_stack **stack, t_stack *new);
void				*ft_calloc(size_t n, size_t size);
t_stack				*create_node(int value);
int					ft_isdigit(int c);
void				push_a(t_stack **a, t_stack **b);
void				push_b(t_stack **a, t_stack **b);
void				rotate_a(t_stack **a);
int					stack_size(t_stack **stack);
void				radix_sort(t_stack **a, t_stack **b, int size);
void				create_indices(t_stack **a);
int					bytes_size(int nbr);
void				free_stack(t_stack **stack);
void				sort(t_stack **a, t_stack **b, int nb_node);
void				swap_a(t_stack **a);
void				case_two(t_stack **a);
void				reverse_rotate_a(t_stack **a);
void				case_three(t_stack **a);
void				case_five(t_stack **a, t_stack **b, int nb_node);
void				push_index(t_stack **a, t_stack **b, int pos);
void				clear_stack(t_stack **stack);
int					is_valid_number(char *str);
int					validate_numbers(char **args);
int					is_duplicate(t_stack **stack, int value);
int					sort_checker(t_stack *stack);
#endif