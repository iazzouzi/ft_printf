/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handlf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iazzouzi <iazzouzi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 20:34:14 by iazzouzi          #+#    #+#             */
/*   Updated: 2025/11/24 16:16:21 by iazzouzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_handlf(char format, va_list ap)
{
	if (format == 'c')
		return (ft_putchar(va_arg(ap, int)));
	if (format == 's')
		return (ft_putstr(va_arg(ap, char *)));
	if (format == 'd' || format == 'i')
		return (ft_putnbr(va_arg(ap, int)));
	if (format == 'u')
		return (ft_putuns(va_arg(ap, unsigned int)));
	if (format == 'x' || format == 'X')
		return (ft_puthexa(format, va_arg(ap, unsigned int)));
	if (format == 'p')
		return (ft_putadd(va_arg(ap, unsigned long)));
	if (format == '%')
		return (ft_putchar('%'));
	return (0);
}
