/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfavoree <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:39:36 by mfavoree          #+#    #+#             */
/*   Updated: 2026/12/18 17:45:21 by mfavoree         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(void *ptr)
{
	unsigned long long	number;
	int					total;

	if (ptr == NULL)
	{
		if (write(1, "(nil)", 5) != 5)
			return (-1);
		else
			return (5);
	}
	number = (unsigned long long)ptr;
	if (write(1, "0x", 2) != 2)
		return (-1);
	total = ft_puthex_ull(number);
	if (total < 0)
		return (-1);
	else
		return (2 + total);
}

int	ft_puthex_ull(unsigned long long number)
{
	int					count;
	char				*base;

	count = 0;
	base = "0123456789abcdef";
	if (number >= 16)
		count = ft_puthex_ull(number / 16);
	if (count < 0)
		return (-1);
	if (write(1, base + (number % 16), 1) != 1)
		return (-1);
	else
		count += 1;
	return (count);
}
