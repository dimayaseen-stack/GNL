/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dlababne <dlababne@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/03 13:05:30 by dlababne          #+#    #+#             */
/*   Updated: 2026/10/05 16:08:59 by dlababne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <get_next_line.h>

char *get_next_line(int fd)
{
	char *buffer;
	int	bytes_read;

	buffer = malloc(BUFFER_SIZE + 1);
	if (!buffer)
		return(NULL);
	bytes_read = read(fd, buffer, BUFFER_SIZE);
	if(bytes_read <= 0)
	{
		free(buffer);
		return(NULL);
	}
	buffer[bytes_read] = '\0';
	return (buffer);
}
