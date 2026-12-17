#include "ft_printf.h"

int	ft_puthex(unsigned int nb, int uppercase)
{
	int		count;
	char	*base;

	count = 0;
	if (uppercase)
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	if (nb >= 16)
		count += ft_puthex(nb / 16, uppercase);
	count += write(1, base + (nb % 16), 1);
	return (count);
}
