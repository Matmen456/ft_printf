#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	va_list	list;
	size_t	i;
	int		state;
	int		count;

	state = 0;
	count = 0;
	while (format[i])
	{
		if (state == 0)
		{
			write(1, format + i, 1);
			count++;
		}
		if (state == 1)
		{
			ft_handleformat();
			state = 0;
		// only count + 1 when we have a number, otherwise count + 2
		}
			// Functie die het juiste getal opstuurt, andere kan de rol vervulle
			// We moeten een functie die met helper werkt. 
		if (format[i] == '%')
			state = 1;
		i++;
	}
}
