/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putuns.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iazzouzi <iazzouzi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 12:57:29 by iazzouzi          #+#    #+#             */
/*   Updated: 2025/11/24 11:32:29 by iazzouzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_putuns(unsigned int nb)
{
	int				i;
	int				r;
	unsigned int	n;

	if (nb == 0)
		return (write(1, "0", 1));
	n = nb;
	i = 0;
	while (n)
	{
		n = n / 10;
		i++;
	}
	if (nb == 0)
		i++;
	if (nb >= 10)
		ft_putuns(nb / 10);
	r = (nb % 10) + '0';
	write(1, &r, 1);
	return (i);
}
