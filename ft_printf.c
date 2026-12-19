/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfavoree <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:31:09 by mfavoree          #+#    #+#             */
/*   Updated: 2026/12/18 17:30:06 by mfavoree         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_handleformat(char value, va_list *list)
{
	if (value == 'c')
		return (ft_putchar(va_arg(*list, int)));
	else if (value == 's')
		return (ft_putstr(va_arg(*list, char *)));
	else if (value == 'p')
		return (ft_putptr(va_arg(*list, void *)));
	else if (value == 'd' || value == 'i')
		return (ft_putnbr_signed(va_arg(*list, int)));
	else if (value == 'u')
		return (ft_putnbr_unsigned(va_arg(*list, unsigned int)));
	else if (value == 'x')
		return (ft_puthex(va_arg(*list, unsigned int), 0));
	else if (value == 'X')
		return (ft_puthex(va_arg(*list, unsigned int), 1));
	else if (value == '%')
		return (ft_putchar(value));
	else
	{
		if (write(1, "%", 1) != 1)
			return (-1);
		if (write(1, &value, 1) != 1)
			return (-1);
		return (2);
	}
}

int	ft_printf(const char *format, ...)
{
	va_list	list;
	int		count;
	int		total;

	total = 0;
	va_start(list, format);
	while (*format)
	{
		count = 0;
		if (*format == '%' && format[1] != '\0')
		{
			format++;
			count = ft_handleformat(*format, &list);
		}
		else
			count = write(1, format, 1);
		if (count < 0)
			return (va_end(list), count);
		total += count;
		format++;
	}
	va_end(list);
	return (total);
}
