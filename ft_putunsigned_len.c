/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_putunsigned_len.c                              :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: aaldajan <aaldajan@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/23 17:05:26 by aaldajan         #+#    #+#              */
/*   Updated: 2026/11/23 17:05:26 by aaldajan        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putunsigned_len(unsigned int n)
{
	int	len;

	len = 0;
	if (n >= 10)
		len += ft_putunsigned_len(n / 10);
	ft_putchar_len(n % 10 + '0');
	len++;
	return (len);
}
