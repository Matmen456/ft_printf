#include "ft.printf.h"

int	ft_putnbr_signed(int nb)
{
	int	count;

	count = 0;
	if (nb == -2147483648)
	{
		return (write(1, "-2147483648", 11));
	}
	if (nb < 0)
	{
		count += write(1, "-", 1);
		nb = -nb;
	}
	if (nb >= 10)
		count += ft_putnbr(nb / 10);
	count += write(1, &(char)((nb % 10) + '0'), 1);
	return (count);
}
