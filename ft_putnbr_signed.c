/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_signed.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfavoree <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:39:22 by mfavoree          #+#    #+#             */
/*   Updated: 2026/12/18 16:14:25 by mfavoree         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_signed(int nb)
{
	int			count;
	char		digit;
	long long	number;

	number = nb;
	count = 0;
	if (nb < 0)
	{
		number = -number;
		if (write(1, "-", 1) != 1)
			return (-1);
	}
	if (number >= 10)
		count = ft_putnbr_signed(number / 10);
	if (count < 0)
		return (-1);
	if (nb < 0)
		count++;
	digit = (number % 10) + '0';
	if (write(1, &digit, 1) != 1)
		return (-1);
	else
		count++;
	return (count);
}
