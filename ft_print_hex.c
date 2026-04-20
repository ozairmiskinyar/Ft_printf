/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omiskiny <omiskiny@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 14:29:08 by omiskiny          #+#    #+#             */
/*   Updated: 2025/11/06 10:43:59 by omiskiny         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_hex(unsigned long long n, int upper)
{
	char	*hex_base;
	int		count;

	count = 0;
	if (upper)
	{
		hex_base = "0123456789ABCDEF";
	}
	if (n < 16)
		return (ft_putchar(hex_base[n]));
	else
	{
		count = ft_print_hex(n / 16, upper);
		return (count + ft_print_hex(n % 16, upper));
	}
}
