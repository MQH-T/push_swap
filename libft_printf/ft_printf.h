/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-12-09 17:14:51 by mtran             #+#    #+#             */
/*   Updated: 2025-12-09 17:14:51 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define    FT_PRINTF_H

# include <stdarg.h>
# include <stdint.h>
# include <stdlib.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);
int	ft_putchar(char c);
int	ft_putstr(char *c);
int	ft_putnbr(int n);
int	ft_lowerhexa(unsigned int n);
int	ft_upperhexa(unsigned int n);
int	ft_pointer(unsigned long long ptr);
int	ft_test_format(const char *type, va_list args, int i);
int	count_nbr(int nb);
int	ft_unsigned(unsigned int n);

#endif