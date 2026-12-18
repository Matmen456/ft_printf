#include "ft_printf.h"

int	ft_putptr(void *ptr)
{
	uintptr_t	number;

	number = (uintptr_t)ptr;
	return (write(1, "0x", 2) + ft_puthex_ull(number));
}

int	ft_puthex_ull(uintptr_t number)
{
	int					count;
	char				*base;

	count = 0;
	base = "0123456789abcdef";		
	if (number >= 16)
		count += ft_puthex_ull(number / 16);
	count += write(1, base + (number % 16), 1);
	return (count);
}
