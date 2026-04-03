/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_test_format.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-12-06 12:06:37 by mtran             #+#    #+#             */
/*   Updated: 2025-12-06 12:06:37 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_test_format(const char *type, va_list args, int i)
{
	if (type[i] == '%' && type[i + 1] == '%')
		return (ft_putchar('%'));
	else if (type[i + 1] == 'c')
		return (ft_putchar((va_arg(args, int))));
	else if (type[i + 1] == 's')
		return (ft_putstr(va_arg(args, char *)));
	else if (type[i + 1] == 'p')
		return (ft_pointer(va_arg(args, unsigned long long)));
	else if (type[i + 1] == 'd' || type[i + 1] == 'i')
		return (ft_putnbr(va_arg(args, int)));
	else if (type[i + 1] == 'u')
		return (ft_unsigned(va_arg(args, unsigned int)));
	else if (type[i + 1] == 'x')
		return (ft_lowerhexa(va_arg(args, unsigned int)));
	else if (type[i + 1] == 'X')
		return (ft_upperhexa(va_arg(args, unsigned int)));
	else
		return (0);
}
