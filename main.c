/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpirozzi <mpirozzi@student.42firenze.it    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 23:48:08 by mpirozzi          #+#    #+#             */
/*   Updated: 2026/12/05 11:37:32 by mpirozzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

int	main(void)
{
	char	*nome;
	int		eta;

	nome = "Margarit";
	eta = 25;
	ft_printf("Ciao %s di %i anni.\n", nome, eta);
	printf("Ciao %s di %i anni.\n", nome, eta);
	return (0);
}
