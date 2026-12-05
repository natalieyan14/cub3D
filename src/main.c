/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nharutyu <nharutyu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/27 12:22:44 by vpoghosy          #+#    #+#             */
/*   Updated: 2026/03/03 18:15:45 by nharutyu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3D.h"

int	main(int ac, char **av)
{
	t_cub	*cub;
	int		test_frames;
	int		map_arg;

	test_frames = 0;
	map_arg = 1;
	if (ac < 2 || ac > 4)
		err("Invalid count of arguments\n");
	if (ac >= 3 && ft_strncmp(av[1], "--test-exit", 11) == 0)
	{
		test_frames = ft_atoi(av[2]);
		map_arg = 3;
	}
	if (map_arg >= ac)
		err("Map file required\n");
	cub = init_game(av[map_arg]);
	cub->test_frames = test_frames;
	init_player(cub);
	engine_init(cub);
	mlx_loop(cub->mlx);
	free_cub(cub);
	return (0);
}
