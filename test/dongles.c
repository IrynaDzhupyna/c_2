/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dongles.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irdzhupy <irdzhupy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:46:47 by irdzhupy          #+#    #+#             */
/*   Updated: 2026/12/02 12:52:37 by irdzhupy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

void	print_dongle(t_dongle dongle)
{
	printf("\nDongle ID: %i\n", dongle.id);
	printf("In_Use: %i\n", dongle.in_use);
	printf("Mutex init: sucess\n");
}

int	init_dongles(t_sim *sim)
{
	int		i;

	sim->dongles = malloc(sim->arr.number_of_coders * sizeof(t_dongle));
	if (!sim->dongles)
		return (0);
	i = 0;
	while (i < sim->arr.number_of_coders)
	{
		sim->dongles[i].id = i + 1;
		sim->dongles[i].in_use = false;
		if (pthread_mutex_init(&sim->dongles[i].mutex, NULL) != 0)
			return (0);
		print_dongle(sim->dongles[i]);
		i++;
	}
	return (1);	
}
