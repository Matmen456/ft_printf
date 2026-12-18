/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfavoree <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:39:50 by mfavoree          #+#    #+#             */
/*   Updated: 2026/12/18 16:12:05 by mfavoree         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);
int	ft_handleformat(char value, va_list *list);

int	ft_putchar(unsigned char c);
int	ft_putstr(char *str);
int	ft_putnbr_signed(int nb);
int	ft_putnbr_unsigned(unsigned int nb);
int	ft_puthex(unsigned int nb, int uppercase);
int	ft_puthex_ull(unsigned long long number);
int	ft_putptr(void *ptr);

#endif

