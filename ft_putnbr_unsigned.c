#include "ft_printf.h"

int	ft_putnbr_unsigned(unsigned int nb)
{
	int	count;

	count = 0;
	if (nb >= 10)
		count += ft_putnbr(nb / 10);
	count += write(1, &(char)((nb % 10) + '0'), 1);
	return (count);
}
