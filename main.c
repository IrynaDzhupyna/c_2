/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irdzhupy <irdzhupy@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 17:32:39 by irdzhupy          #+#    #+#             */
/*   Updated: 2026/11/18 11:00:59 by irdzhupy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

void	cleanup(t_sim *sim)
{
	int	i;

	if (sim->dongles)
	{
		i = 0;
		while (i < sim->arr.number_of_coders)
			pthread_mutex_destroy(&sim->dongles[i++].mutex);
	}
	if (sim->mutexes_ready)
	{
		pthread_mutex_destroy(&sim->mutex_print);
		pthread_mutex_destroy(&sim->mutex_state);
	}
	free(sim->dongles);
	free(sim->coders);
	sim->dongles = NULL;
	sim->coders = NULL;
}

int	error_exit(char *msg, t_sim *sim)
{
	fprintf(stderr, "%s", msg);
	cleanup(sim);
	return (1);
}

int	main(int argc, char **argv)
{
	t_sim	sim;

	memset(&sim, 0, sizeof(t_sim));
	if (!get_args(argc, argv, &sim.arr))
		return (error_exit("Problem with parsering args\n", &sim));
	if (!init_sim(&sim))
		return (error_exit("Initialization failed\n", &sim));
	print_all(sim);
	if (!run_simulation(&sim))
		return (error_exit("Thread creation failed\n", &sim));
	cleanup(&sim);
	return (0);
}
