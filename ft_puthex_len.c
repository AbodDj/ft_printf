/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_puthex_len.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: aaldajan <aaldajan@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/23 17:05:05 by aaldajan         #+#    #+#              */
/*   Updated: 2026/11/23 17:05:05 by aaldajan        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex_len(unsigned long n, char c)
{
	int	count;

	count = 0;
	if (n >= 16)
		count += ft_puthex_len(n / 16, c);
	if (c == 'x')
		count += ft_putchar_len("0123456789abcdef"[n % 16]);
	else if (c == 'X')
		count += ft_putchar_len("0123456789ABCDEF"[n % 16]);
	return (count);
}
