/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lowerhexa.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-12-06 15:28:58 by mtran             #+#    #+#             */
/*   Updated: 2025-12-06 15:28:58 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_putchar(char c);

int	count_hexa(unsigned int nb)
{
	int	count;

	count = 0;
	if (nb == 0)
		return (1);
	while (nb != 0)
	{
		nb = nb / 16;
		count++;
	}
	return (count);
}

int	ft_lowerhexa(unsigned int n)
{
	char	*str_base;
	int		i;

	i = 0;
	str_base = "0123456789abcdef";
	if (n >= 16)
		i += ft_lowerhexa(n / 16);
	i += ft_putchar(str_base[n % 16]);
	return (i);
}

// int	main(void)
// {
// 	ft_upperhexa(42);
// 	return(0);
// }