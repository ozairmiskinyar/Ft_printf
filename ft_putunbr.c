/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omiskiny <omiskiny@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 09:28:05 by omiskiny          #+#    #+#             */
/*   Updated: 2025/11/06 10:43:32 by omiskiny         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putunbr(unsigned int n)
{
	int		count;
	char	c;

	count = 0;
	if (n < 10)
	{
		c = n + '0';
		write (1, &c, 1);
		return (1);
	}
	else
	{
		count = ft_putunbr(n / 10);
		return (count + ft_putunbr(n % 10));
	}
}
