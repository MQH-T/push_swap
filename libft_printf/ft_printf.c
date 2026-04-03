/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 12:42:11 by mtran             #+#    #+#             */
/*   Updated: 2025/12/18 12:42:28 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	int		i;
	int		count;
	va_list	args;

	va_start(args, format);
	count = 0;
	i = 0;
	if (!format)
		return (-1);
	while (format[i])
	{
		while (format[i] && format[i] != '%')
		{
			ft_putchar(format[i]);
			count++;
			i++;
		}
		while (format[i] && format[i] == '%' && format[i + 1])
		{
			count += ft_test_format(format, args, i);
			i = i + 2;
		}
	}
	va_end(args);
	return (count);
}

// int	main(void)
// {
// 	ft_printf("%d", ft_printf(NULL));
// 	return(0);
// }
