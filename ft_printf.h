/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iazzouzi <iazzouzi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 15:17:41 by iazzouzi          #+#    #+#             */
/*   Updated: 2025/11/24 16:16:32 by iazzouzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int	ft_printf(const char *format, ...);
int	ft_conv(char format);
int	ft_handlf(char format, va_list ap);
int	ft_putstr(const char *str);
int	ft_putchar(int c);
int	ft_putnbr(long nb);
int	ft_putuns(unsigned int nb);
int	ft_puthexa(char format, unsigned int nb);
int	ft_putadd(unsigned long nb);

#endif
