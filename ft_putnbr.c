/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iazzouzi <iazzouzi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 20:37:29 by iazzouzi          #+#    #+#             */
/*   Updated: 2025/11/24 11:43:54 by iazzouzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_putnbr(long nb)
{
	long	n;
	int		i;
	int		r;

	if (nb == 0)
		return (write(1, "0", 1));
	i = 0;
	if (nb < 0)
	{
		i = 1;
		nb = -nb;
		write(1, "-", 1);
	}
	n = nb;
	while (n)
	{
		n = n / 10;
		i++;
	}
	if (nb >= 10)
		ft_putnbr(nb / 10);
	r = (nb % 10) + '0';
	write(1, &r, 1);
	return (i);
}
