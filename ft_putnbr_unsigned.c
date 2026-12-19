/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_unsigned.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfavoree <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:40:16 by mfavoree          #+#    #+#             */
/*   Updated: 2026/12/18 17:28:27 by mfavoree         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_unsigned(unsigned int nb)
{
	int		count;
	char	value;

	count = 0;
	if (nb >= 10)
		count = ft_putnbr_unsigned(nb / 10);
	if (count < 0)
		return (-1);
	value = nb % 10 + '0';
	if (write(1, &value, 1) != 1)
		return (-1);
	return (count + 1);
}
