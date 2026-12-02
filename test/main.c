/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irdzhupy <irdzhupy@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 10:54:33 by irdzhupy          #+#    #+#             */
/*   Updated: 2026/12/02 13:00:33 by irdzhupy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

void	cleanup(t_sim sim)
{
	int	i;

	if (sim->dongles)
	{
		i = 0;
		while (i < sim->arr.number_of_coders)
			pthread_mutex_destroy(&sim->dongles[i++].mutex);
	}
	//free coders
	return (0);
}

int	error_exit(char *msg, t_sim *sim)
{
	fprintf(stderr, "%s", msg);
	cleanup(sim);
	return (0);
}

int	main(int argc, char **argv)
{
	t_sim	sim;

	memset(&sim, 0, sizeof(t_sim));
	if (!init_simulation(argc, argv, &sim))
		return (1);
	printf("All good\n");
	return (0);
}
