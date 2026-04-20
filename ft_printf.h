/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omiskiny <omiskiny@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 10:09:34 by omiskiny          #+#    #+#             */
/*   Updated: 2025/11/06 11:43:51 by omiskiny         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int	ft_printf(const char *format, ...);
int	ft_putchar(int c);
int	ft_print_str(char *str);
int	ft_putnbr(long n);
int	ft_putunbr(unsigned int n);
int	ft_print_hex(unsigned long long n, int upper);
int	ft_print_hsmal(unsigned long long n, int lower);
int	ft_putptr(unsigned long long ptr);

#endif
