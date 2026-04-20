/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omiskiny <omiskiny@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 10:17:28 by omiskiny          #+#    #+#             */
/*   Updated: 2025/11/06 10:43:50 by omiskiny         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_format(va_list arg, const char str)
{
	int	count;

	count = 0;
	if (str == 'c')
		count += ft_putchar(va_arg(arg, int));
	else if (str == 's')
		count += ft_print_str(va_arg(arg, char *));
	else if (str == 'p')
		count += ft_putptr(va_arg(arg, unsigned long long));
	else if (str == 'i' || str == 'd')
		count += ft_putnbr(va_arg(arg, int));
	else if (str == 'u')
		count += ft_putunbr(va_arg(arg, unsigned int));
	else if (str == 'x' || str == 'X')
	{
		if (str == 'x')
			count += ft_print_hsmal(va_arg(arg, unsigned int), str);
		else
			count += ft_print_hex(va_arg(arg, unsigned int), str);
	}
	else if (str == '%')
		count += ft_putchar('%');
	return (count);
}

int	ft_printf(const char *format, ...)
{
	size_t	i;
	int		count;
	va_list	arg;

	i = 0;
	count = 0;
	va_start(arg, format);
	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			count += ft_print_format(arg, format[i + 1]);
			i++;
		}
		else
			count += ft_putchar(format[i]);
		i++;
	}
	va_end(arg);
	return (count);
}
