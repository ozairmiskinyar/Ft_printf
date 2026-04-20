/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hsmal.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omiskiny <omiskiny@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 15:03:24 by omiskiny          #+#    #+#             */
/*   Updated: 2025/11/06 10:43:56 by omiskiny         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_hsmal(unsigned long long n, int lower)
{
	char	*hex_base;
	int		count;

	count = 0;
	if (lower)
	{
		hex_base = "0123456789abcdef";
	}
	if (n < 16)
	{
		return (ft_putchar(hex_base[n]));
	}
	else
	{
		count = ft_print_hsmal(n / 16, lower);
		return (count + ft_print_hsmal(n % 16, lower));
	}
}
