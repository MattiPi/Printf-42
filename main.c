/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpirozzi <mpirozzi@student.42firenze.it    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 23:48:08 by mpirozzi          #+#    #+#             */
/*   Updated: 2026/12/04 11:36:03 by mpirozzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

int	main(void)
{
	char *nome = "Mattia";
	int	eta = 20;
	ft_printf("ciao %s di eta %i", nome, eta);
	printf("ciao %s di eta %i", nome, eta);
	return (0);
}
