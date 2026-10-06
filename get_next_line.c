/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dlababne <dlababne@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 17:50:03 by dlababne          #+#    #+#             */
/*   Updated: 2026/10/06 17:50:31 by dlababne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "get_next_line.h"

char	*get_next_line(int fd)
{
	char			*buffer;
	static char		*saved;
	int				bytes_read;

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
