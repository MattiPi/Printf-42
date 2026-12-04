/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_charutils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpirozzi <mpirozzi@student.42firenze.it    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 10:52:37 by mpirozzi          #+#    #+#             */
/*   Updated: 2026/12/04 11:29:57 by mpirozzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

int	ft_putstr(char *str)
{
	int	len;

	if (!str)
	{
		if (write(1, "(null)", 6) == -1)
			return (-1);
		return (6);
	}
	len = 0;
	while (str[len])
	{
		if (write(1, &str[len], 1) == -1)
			return (-1);
		len++;
	}
	return (len);
}

int	ft_putptr(void *ptr)
{
	int	len;
	int	sub_len;

	if (!ptr)
		return (ft_putstr("(nil)"));
	len = 0;
	if (ft_putstr("0x") == -1)
		return (-1);
	len += 2;
	sub_len = ft_putnbr_hexa('x', (unsigned long)ptr);
	if (sub_len == -1)
		return (-1);
	len += sub_len;
	return (len);
}
