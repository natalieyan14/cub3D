/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: natalieyan <natalieyan@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/27 23:05:33 by nharutyu          #+#    #+#             */
/*   Updated: 2026/02/28 21:21:35 by natalieyan       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3D.h"

int	read_file_lines(t_parser *p, t_game *game)
{
	p->line = get_next_line(p->fd);
	if (!p->line)
		return (0);
	p->rd = (p->line != NULL);
	if (!read_lines(p, game))
	{
		close(p->fd);
		free(p->line);
		free_str_array(p->map_lines);
		print_err("parse_game: read_lines failed");
		return (0);
	}
	free(p->line);
	close(p->fd);
	return (1);
}

int	setup_map(t_parser *p, t_game *game)
{
	if (p->map_count == 0)
	{
		free_str_array(p->map_lines);
		print_err("parse_game: no map data found");
		return (0);
	}
	game->map.grid = p->map_lines;
	game->map.height = p->map_count;
	compute_map_width(p, game);
	return (1);
}

int	validate_game_data(t_game *game)
{
	if (!game)
	{
		print_err("parse_game: invalid game data");
		return (0);
	}
	if (game->floor_color.r < 0 || game->ceiling_color.r < 0)
	{
		print_err("parse_game: missing floor or ceiling color");
		return (0);
	}
	if (!validate_textures(&game->textures))
	{
		print_err("parse_game: texture validation failed");
		return (0);
	}
	if (!validate_map(&game->map))
	{
		print_err("parse_game: map validation failed");
		free_textures_only(&game->textures);
		return (0);
	}
	return (1);
}

int	read_and_validate(t_parser *p, t_game *game)
{
	if (!read_file_lines(p, game))
		return (0);
	if (!setup_map(p, game))
		return (0);
	if (!validate_game_data(game))
		return (0);
	return (1);
}

int	parse_game(const char *path, t_game *game)
{
	t_parser	p;

	if (!init_parser_and_game(path, &p, game))
		return (0);
	if (!read_and_validate(&p, game))
		return (0);
	return (1);
}
