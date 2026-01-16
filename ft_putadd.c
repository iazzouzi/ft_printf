/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putadd.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iazzouzi <iazzouzi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 16:51:25 by iazzouzi          #+#    #+#             */
/*   Updated: 2025/11/24 16:28:34 by iazzouzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_putadd(unsigned long nb)
{
	int				i;
	int				r;
	unsigned long	n;

	if (nb == 0)
		return (write(1, "(nil)", 5));
	i = 2;
	n = nb;
	while (n)
	{
		n = n / 16;
		i++;
	}
	if (nb >= 16)
		ft_putadd(nb / 16);
	if ((nb % 16) >= 10)
		r = (nb % 16) + 87;
	else
		r = (nb % 16) + '0';
	if (nb < 16)
		write(1, "0x", 2);
	write(1, &r, 1);
	return (i);
}
