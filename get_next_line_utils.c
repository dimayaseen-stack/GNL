/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dlababne <dlababne@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/03 13:06:05 by dlababne          #+#    #+#             */
/*   Updated: 2026/10/07 13:27:53 by dlababne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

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
	int		j;

	i = 0;
	j = 0;
	while (str[i] && str[i] != '\n')
		i++;
	res = malloc(i + 2);
	if (!res)
		return (NULL);
	while (j < i)
	{
		res[j] = str[j];
		j++;
	}
	if (str[i] == '\n')
		res[j++] = '\n';
	res[j] = '\0';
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
