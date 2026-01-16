/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthexa.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iazzouzi <iazzouzi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 13:31:24 by iazzouzi          #+#    #+#             */
/*   Updated: 2025/11/24 16:16:09 by iazzouzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

static int	len(unsigned int nb)
{
	int	i;

	i = 0;
	while (nb)
	{
		nb = nb / 16;
		i++;
	}
	return (i);
}

int	ft_puthexa(char format, unsigned int nb)
{
	int		i;
	int		r;

	if (nb == 0)
		return (write(1, "0", 1));
	i = len(nb);
	if (nb >= 16)
		ft_puthexa(format, nb / 16);
	if ((nb % 16) >= 10)
	{
		if (format == 'X')
			r = (nb % 16) + 55;
		else if (format == 'x')
			r = (nb % 16) + 87;
	}
	else
		r = (nb % 16) + '0';
	write(1, &r, 1);
	return (i);
}
