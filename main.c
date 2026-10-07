/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dlababne <dlababne@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 17:19:57 by dlababne          #+#    #+#             */
/*   Updated: 2026/10/07 17:35:27 by dlababne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int	main(void)
{
	int		fd;
	int		count;
	char	*line;

	fd = open("dd", O_RDONLY);
	if (fd == -1)
		return (1);
	count = 1;
	line = get_next_line(fd);
	while (line)
	{
		printf("%d call : %s", count, line);
		count++;
		free(line);
		line = get_next_line(fd);
	}
	close(fd);
	return (0);
}
