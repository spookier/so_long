/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: spookier <spxxky.dev@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/10 13:50:44 by spookier           #+#    #+#             */
/*   Updated: 2022/12/15 17:47:09 by spookier          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "stdio.h"

void	*ft_calloc(size_t num, size_t size)
{
	void	*mem;
	size_t	malloc_size;

	mem = NULL;
	malloc_size = num * size;
	if (num && ((malloc_size / num) != size))
		return (NULL);
	mem = (void *)malloc(num * size);
	if (mem == NULL)
		return (NULL);
	ft_bzero(mem, num * size);
	return (mem);
}
