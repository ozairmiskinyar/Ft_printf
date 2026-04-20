/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omiskiny <omiskiny@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 11:58:02 by omiskiny          #+#    #+#             */
/*   Updated: 2025/11/06 10:43:40 by omiskiny         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(long n)
{
	int		count;
	char	c;

	count = 0;
	if (n == -2147483648)
	{
		write (1, "-2147483648", 11);
		return (11);
	}
	if (n < 0)
	{
		ft_putchar('-');
		return (ft_putnbr(-n) + 1);
	}
	else if (n < 10)
	{
		c = n + '0';
		write (1, &c, 1);
		return (1);
	}
	else
	{
		count = ft_putnbr(n / 10);
		return (count + ft_putnbr(n % 10));
	}
}
