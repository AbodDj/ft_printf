/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: aaldajan <aaldajan@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/23 15:07:37 by aaldajan         #+#    #+#              */
/*   Updated: 2026/11/23 15:17:19 by aaldajan        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	is_specifier(char c)
{
	return (c == 'c' || c == 's' || c == 'd' || c == 'i'
		|| c == 'u' || c == 'x' || c == 'X'
		|| c == 'p' || c == '%');
}

static int	format(char c, va_list args)
{
	int	count;

	count = 0;
	if (c == 'c')
		count += ft_putchar_len(va_arg(args, int));
	else if (c == 's')
		count += ft_putstr_len(va_arg(args, char *));
	else if (c == 'd' || c == 'i')
		count += ft_putnbr_len(va_arg(args, int));
	else if (c == 'u')
		count += ft_putunsigned_len(va_arg(args, unsigned int));
	else if (c == 'x' || c == 'X')
		count += ft_puthex_len(va_arg(args, unsigned int), c);
	else if (c == 'p')
		count += ft_putptr_len(va_arg(args, void *));
	else if (c == '%')
		count += ft_putchar_len('%');
	return (count);
}

static int	handle_specifier(const char *str, int *i, va_list args)
{
	int	len;

	(*i)++;
	if (str[*i] == '\0')
		return (-1);
	if (is_specifier(str[*i]))
		return (format(str[*i], args));
	len = ft_putchar_len('%');
	len += ft_putchar_len(str[*i]);
	return (len);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		i;
	int		len;
	int		res;

	if (!str)
		return (-1);
	i = 0;
	len = 0;
	va_start(args, str);
	while (str[i])
	{
		if (str[i] == '%')
		{
			res = handle_specifier(str, &i, args);
			if (res == -1)
				return (va_end(args), -1);
			len += res;
		}
		else
			len += ft_putchar_len(str[i]);
		i++;
	}
	return (va_end(args), len);
}
