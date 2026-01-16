/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iazzouzi <iazzouzi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 15:23:55 by iazzouzi          #+#    #+#             */
/*   Updated: 2025/11/23 23:08:28 by iazzouzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	int		l;
	int		i;
	va_list	ap;

	if (!format)
		return (-1);
	va_start(ap, format);
	i = 0;
	l = 0;
	while (format[i])
	{
		if (format[i] == '%' && ft_conv(format[i + 1]))
		{
			l += ft_handlf(format[i + 1], ap);
			i += 2;
			continue ;
		}
		write(1, &format[i], 1);
		l++;
		i++;
	}
	return (l);
}
