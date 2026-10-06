/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dlababne <dlababne@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 17:43:49 by dlababne          #+#    #+#             */
/*   Updated: 2026/10/06 17:43:53 by dlababne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <stdlib.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

char	*get_next_line(int fd);
int		has_newline(char *str);
char	*extract_line(char *str);
char	*get_remainder(char *str);
char	*read_and_join(int fd, char *buffer, char *saved, int *bytes_read);
int		line_len(char *str);
void	copy_line(char *res, char *str, int size);
char	*get_line(char **saved);

#endif
