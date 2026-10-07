/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dlababne <dlababne@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 17:50:03 by dlababne          #+#    #+#             */
/*   Updated: 2026/10/07 11:40:20 by dlababne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*join_saved_buffer(char *saved, char *buffer, int bytes_read)
{
	char	*new_saved;
	int		i;
	int		j;

	i = 0;
	while (saved && saved[i])
		i++;
	new_saved = malloc(i + bytes_read + 1);
	if (!new_saved)
	{
		free(saved);
		return (NULL);
	}
	j = 0;
	while (saved && saved[j])
	{
		new_saved[j] = saved[j];
		j++;
	}
	i = 0;
	while (buffer[i])
		new_saved[j++] = buffer[i++];
	new_saved[j] = '\0';
	free(saved);
	return (new_saved);
}

char	*read_and_join(int fd, char *buffer, char *saved, int *bytes_read)
{
	*bytes_read = read(fd, buffer, BUFFER_SIZE);
	if (*bytes_read <= 0)
		return (saved);
	buffer[*bytes_read] = '\0';
	return (join_saved_buffer(saved, buffer, *bytes_read));
}

char	*get_next_line(int fd)
{
	char		*buffer;
	static char	*saved;
	int			bytes_read;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (saved && has_newline(saved))
		return (get_line(&saved));
	buffer = malloc(BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	bytes_read = 1;
	while (!has_newline(saved) && bytes_read > 0)
		saved = read_and_join(fd, buffer, saved, &bytes_read);
	free(buffer);
	if (!saved || !*saved)
	{
		free(saved);
		saved = NULL;
		return (NULL);
	}
	return (get_line(&saved));
}
