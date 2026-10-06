/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dlababne <dlababne@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/03 13:06:05 by dlababne          #+#    #+#             */
/*   Updated: 2026/10/06 17:25:00 by dlababne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <get_next_line.h>

int	has_newline(char *str)
{
	int	i;

	i = 0;
	while (str && str[i])
	{
		if (str[i] == '\n')
			return (1);
		i++;
	}
	return (0);
}

char	*get_line(char **saved)
{
	char	*result;

	result = extract_line(*saved);
	*saved = get_remainder(*saved);
	return (result);
}

char	*extract_line(char *str)
{
	char	*res;
	int		i;

	i = 0;
	while (str[i] && str[i] != '\n')
		i++;
	res = malloc(i + 2);
	if (!res)
		return (NULL);
	res[i] = '\0';
	while (i > 0)
	{
		i--;
		res[i] = str[i];
	}
	if (str[i] == '\n')
		res[i + 1] = '\n';
	return (res);
}

char	*get_remainder(char *str)
{
	char	*res;
	int		i;
	int		j;

	i = 0;
	while (str[i] && str[i] != '\n')
		i++;
	if (str[i] == '\n')
		i++;
	j = i;
	while (str[i])
		i++;
	res = malloc(i - j + 1);
	if (!res)
	{
		free(str);
		return (NULL);
	}
	i = 0;
	while (str[j])
		res[i++] = str[j++];
	res[i] = '\0';
	free(str);
	return (res);
}

char	*read_and_join(int fd, char *buffer, char *saved, int *bytes_read)
{
	char	*new_saved;
	int		i;
	int		j;

	*bytes_read = read(fd, buffer, BUFFER_SIZE);
	if (*bytes_read <= 0)
		return (saved);
	buffer[*bytes_read] = '\0';
	i = 0;
	while (saved && saved[i])
		i++;
	new_saved = malloc(i + *bytes_read + 1);
	if (!new_saved)
		return (NULL);
	j = 0;
	while (saved && saved[j])
	{
		new_saved[j] = saved[j];
		j++;
	}
	while (buffer[i - j])
		new_saved[j++] = buffer[i - j];
	new_saved[j] = '\0';
	free(saved);
	return (new_saved);
}
