/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_flood_fill.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: spookier <spxxky.dev@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/15 23:43:33 by spookier           #+#    #+#             */
/*   Updated: 2023/03/16 08:59:08 by spookier          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../incs/so_long.h"

static void	fill(t_pall *all, char **visited, t_point cur)
{
	if (cur.y < 0 || cur.y >= all->vars.rows_map
		|| cur.x < 0 || cur.x >= all->vars.chars_map
		|| visited[cur.y][cur.x] == 'x' || visited[cur.y][cur.x] == '1')
		return ;
	if (visited[cur.y][cur.x] == 'E')
		all->items.exit_found = 1;
	if (visited[cur.y][cur.x] == 'C')
		all->items.check_collectibles--;
	visited[cur.y][cur.x] = 'x';
	fill(all, visited, (t_point){cur.x - 1, cur.y});
	fill(all, visited, (t_point){cur.x + 1, cur.y});
	fill(all, visited, (t_point){cur.x, cur.y - 1});
	fill(all, visited, (t_point){cur.x, cur.y + 1});
}

int	flood_fill(t_pall *all, char **visited, t_point cur)
{
	fill(all, visited, cur);
	if (all->items.exit_found == 1 && all->items.check_collectibles == 0)
		return (0);
	else
		return (1);
}
