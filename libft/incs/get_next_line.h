/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: spookier <spxxky.dev@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/11 13:38:02 by spookier           #+#    #+#             */
/*   Updated: 2023/01/11 13:38:18 by spookier          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <unistd.h>
# include <stdlib.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 2
# endif

char	*get_next_line(int fd);
char	*read_line(int fd, char *backup);
size_t	gnl_ft_strlen(char *s);
char	*gnl_ft_strchr(char *s, int c);
char	*gnl_ft_strjoin(char *backup, char *buf);
char	*get_line(char *backup);
char	*new_storage(char *backup);

#endif
