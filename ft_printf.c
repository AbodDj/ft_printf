#include "ft_printf.h"

static int	format(char c, va_list args)
{
	int	count;

	count = 0;
	if (c == 'c')
		count += ft_putchar_len(va_arg(args, int));
	else if (c == 's')
		count += ft_putstr_len(va_arg(args, char *));
	else if (c == 'd' ||(c == 'i'))
		count += ft_putnbr_len(va_arg(args, int));
	else if (c == 'u')
		count += ft_putunsigned_len(va_arg(args, unsigned int));
	else if (c == 'x' ||(c == 'X'))
		count += ft_puthex_len(va_arg(args, unsigned int), (c));
	else if (c == 'p')
		count += ft_putptr_len(va_arg(args, void *));
	else if (c == '%')
		count += ft_putchar_len('%');
	return (count);
}
int	ft_printf(const char *str, ...)
{
	va_list args;
	int	i;
	int	len;

	i = 0;
	len = 0;
	if(!str)
		return(-1);
	va_start(args,str);
	while(str[i])
	{
		if (str[i] == '%')
		{
			i++;
			len += format(str[i], args);
		}
		else 
			len += ft_putchar_len(str[i]);
		i++;			
	}
	va_end(args);
	return (len);
}
