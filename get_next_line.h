/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dlababne <dlababne@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 17:43:49 by dlababne          #+#    #+#             */
/*   Updated: 2026/10/07 14:32:31 by dlababne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <stdlib.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# elif BUFFER_SIZE <= 0
#  undef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif

char	*get_line(char **saved);
char	*extract_line(char *str);
char	*get_remainder(char *str);
char	*get_next_line(int fd);
char	*join_saved_buffer(char *saved, char *buffer, int bytes_read);
char	*read_and_join(int fd, char *buffer, char *saved, int *bytes_read);
int		has_newline(char *str);

#endif
