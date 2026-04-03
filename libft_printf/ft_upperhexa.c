/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_upperhexa.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-12-06 15:29:13 by mtran             #+#    #+#             */
/*   Updated: 2025-12-06 15:29:13 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_putchar(char c);

int	count_hexa(unsigned int nb);

int	ft_upperhexa(unsigned int n)
{
	char	*str_base;
	int		i;

	i = 0;
	str_base = "0123456789ABCDEF";
	if (n >= 16)
		i += ft_upperhexa(n / 16);
	i += ft_putchar(str_base[n % 16]);
	return (i);
}
