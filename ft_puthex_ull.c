#include "ft_printf.h"

int	ft_putptr(void *ptr)
{
	char				*ptr1;
	int					i;
	unsigned long long	number;

	ptr1 = (char *)ptr;
	i = 0;
	number = 0;
	while (i < sizeof(ptr1))
	{
	}
	

int	ft_puthex_ull(unsigned long long number)
{
	int					count;
	char				*base;

	count = 0;
	base = "0123456789abcdef";		
	if (nb >= 16)
		count += ft_puthex(number / 16);
	count += write(1, base + (number % 16));
	return (count);
}
