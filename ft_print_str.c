/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_str.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omiskiny <omiskiny@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 15:40:34 by omiskiny          #+#    #+#             */
/*   Updated: 2025/11/06 10:43:53 by omiskiny         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_str(char *str)
{
	int	count;

	count = 0;
	if (str == 0)
	{
		write (1, "(null)", 6);
		return (6);
	}
	while (*str != '\0')
	{
		write (1, str++, 1);
		count++;
	}
	return (count);
}
