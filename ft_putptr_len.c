/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_putptr_len.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: aaldajan <aaldajan@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/23 17:05:15 by aaldajan         #+#    #+#              */
/*   Updated: 2026/11/23 17:05:15 by aaldajan        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr_len(void *ptr)
{
	int	count;

	count = 0;
	if (!ptr)
		return (ft_putstr_len("(nil)"));
	count += ft_putstr_len("0x");
	count += ft_puthex_len((unsigned long long) ptr, 'x');
	return (count);
}
