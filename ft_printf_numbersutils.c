/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_numbersutils.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpirozzi <mpirozzi@student.42firenze.it    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 00:05:05 by mpirozzi          #+#    #+#             */
/*   Updated: 2026/12/04 11:23:51 by mpirozzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int nb)
{
	int		len;
	int		sub_len;
	char	c;

	len = 0;
	if (nb == -2147483648)
		return (write(1, "-2147483648", 11));
	if (nb < 0)
	{
		if (write(1, "-", 1) == -1)
			return (-1);
		len++;
		nb = -nb;
	}
	if (nb >= 10)
	{
		sub_len = ft_putnbr(nb / 10);
		if (sub_len == -1)
			return (-1);
		len += sub_len;
	}
	c = (nb % 10) + '0';
	if (write(1, &c, 1) == -1)
		return (-1);
	len++;
	return (len);
}

int	ft_putunbr(unsigned int nb)
{
	int		len;
	int		sub_len;
	char	c;

	len = 0;
	if (nb >= 10)
	{
		sub_len = ft_putnbr(nb / 10);
		if (sub_len == -1)
			return (-1);
		len += sub_len;
	}
	c = (nb % 10) + '0';
	if (write(1, &c, 1) == -1)
		return (-1);
	len++;
	return (len);
}

int	ft_putnbr_hexa(const char type, unsigned long nb)
{
	int		len;
	int		sub_len;
	char	*base;
	char	c;

	if (type == 'x')
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";
	len = 0;
	if (nb >= 16)
	{
		sub_len = ft_putnbr_hexa(type, nb / 16);
		if (sub_len == -1)
			return (-1);
		len += sub_len;
	}
	c = base[(nb % 16)];
	if (write(1, &c, 1) == -1)
		return (-1);
	len++;
	return (len);
}
