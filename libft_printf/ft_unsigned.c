/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-12-08 14:05:26 by mtran             #+#    #+#             */
/*   Updated: 2025-12-08 14:05:26 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	count_unsigned(unsigned int ln)
{
	int	count;

	count = 1;
	if (ln == 0)
		return (1);
	if (ln < 0)
	{
		count++;
		ln = ln * (-1);
	}
	while (ln > 9)
	{
		ln = ln / 10;
		count++;
	}
	return (count);
}

int	ft_unsigned(unsigned int n)
{
	char	c;
	long	ln;

	ln = n;
	if (ln == -2147483648)
		return (write(1, "-2147483648", 11));
	else if (ln < 0)
	{
		write(1, "-", 1);
		ft_putnbr(-ln);
	}
	else if (ln >= 10)
	{
		ft_putnbr(ln / 10);
		ft_putnbr(ln % 10);
	}
	else
	{
		c = ln + '0';
		write(1, &c, 1);
	}
	return (count_unsigned(ln));
}
