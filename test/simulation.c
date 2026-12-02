/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simulation.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irdzhupy <irdzhupy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 12:09:26 by irdzhupy          #+#    #+#             */
/*   Updated: 2026/12/02 12:51:20 by irdzhupy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

int	init_simulation(int argc, char **argv, t_sim *sim)
{
	sim->stop_sim = false;
	if (!get_args(argc, argv, &sim->arr))
		return (0);
	if (!init_dongles(sim))
		return (0);
	return (1);
}

/*int	run_simulation(t_sim *sim)
{
	//while (!sim.stop)
	//while i < number_of_comiles_required
	//while no ones burnout
	return (1);
}*/
