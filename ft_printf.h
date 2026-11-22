#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int	ft_printf(const char *str, ...);
int	ft_putchar_len(char c);
int	ft_putstr_len(char *str);
int	ft_putnbr_len(int n);
int	ft_putunsigned_len(unsigned int n);
int	ft_puthex_len(unsigned long n, char format);
int	ft_putptr_len(void *ptr);

#endif