/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   texture.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpoghosy <vapoghos@student.42yerevan.am>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/27 12:22:17 by vpoghosy          #+#    #+#             */
/*   Updated: 2026/02/27 12:22:24 by vpoghosy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef TEXTURE_H
# define TEXTURE_H

int			load_textures(t_cub *cub);
int			get_tex_pixel(t_tex_img *tex, int x, int y);
t_tex_img	*select_texture(t_cub *cub, t_ray *ray);

#endif
