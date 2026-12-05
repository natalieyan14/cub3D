/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nharutyu <nharutyu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/27 12:23:28 by vpoghosy          #+#    #+#             */
/*   Updated: 2026/03/06 19:07:44 by nharutyu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3D.h"

double	ft_fabs(double n)
{
	if (n < 0)
		return (-n);
	return (n);
}

int	safe_cell(t_cub *cub, int y, int x)
{
	if (y < 0 || x < 0)
		return (0);
	if (y >= cub->game.map.height)
		return (0);
	if (x >= (int)ft_strlen(cub->game.map.grid[y]))
		return (0);
	return (cub->game.map.grid[y][x]);
}

void	free_str_array(char **arr)
{
	int	i;

	if (!arr)
		return ;
	i = 0;
	while (arr[i])
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

void	free_textures_only(t_texture *textures)
{
	if (!textures)
		return ;
	if (textures->no_path)
		free(textures->no_path);
	if (textures->so_path)
		free(textures->so_path);
	if (textures->we_path)
		free(textures->we_path);
	if (textures->ea_path)
		free(textures->ea_path);
	textures->no_path = NULL;
	textures->so_path = NULL;
	textures->we_path = NULL;
	textures->ea_path = NULL;
}

void	free_map(t_map *map)
{
	int	i;

	if (!map->grid)
		return ;
	i = 0;
	while (i < map->height)
	{
		free(map->grid[i]);
		i++;
	}
	free(map->grid);
	map->grid = NULL;
}
