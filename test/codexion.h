/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   codexion.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irdzhupy <irdzhupy@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:58:18 by irdzhupy          #+#    #+#             */
/*   Updated: 2026/12/02 12:41:38 by irdzhupy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CODEXION_H
#define CODEXION_H

#include <pthread.h>
#include <string.h>
#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct s_sim	t_sim;

typedef struct	s_args
{
	int	number_of_coders;
	int	time_to_burnout;
	int	time_to_compile;
	int	time_to_debug;
	int	time_to_refactor;
	int	number_of_compiles_required;
	int	dongle_cooldown;
	char	*scheduler;
}	t_args;

typedef struct	s_dongle
{
	int		id;
	bool		in_use;
	pthread_mutex_t	mutex;
}	t_dongle;

typedef struct	s_coder
{
	int		id;
	int		last_compiled;
	int		compiled;
	t_dongle	*left_dongle;
	t_dongle	*right_dongle;
	t_sim		*sim;
	pthread_t	thread;
}	t_coder;

struct	s_sim
{
	t_args		arr;
	t_coder		*coders;
	t_dongle	*dongles;
	long		start_time;
	bool		stop_sim;
	bool		mutexes_ready;
	pthread_mutex_t	mutex_print;
	pthread_mutex_t	state;
};

//simulation.c
int	init_simulation(int argc, char **argv, t_sim *sim);
int	run_simulation(t_sim *sim);

//parser.c
int	get_args(int argc, char **argv, t_args *arr);

//dongles.c
int	init_dongles(t_sim *sim);
#endif
