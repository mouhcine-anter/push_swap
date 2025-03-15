/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 14:02:59 by manter            #+#    #+#             */
/*   Updated: 2025/03/15 14:32:51 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#include "push_swap_bonus.h"

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

char	*ft_separe(char *buffer)
{
	int		first;
	char	*str;
	int		i;

	first = 0;
	if (!buffer[first])
		return (NULL);
	while (buffer[first] != '\0' && buffer[first] != '\n')
		first++;
	str = malloc(sizeof(char) * (first + 2));
	if (!str)
		return (NULL);
	i = 0;
	while (buffer[i] && buffer[i] != '\n')
	{
		str[i] = buffer[i];
		i++;
	}
	if (buffer[i] == '\n')
	{
		str[i] = buffer[i];
		i++;
	}
	return (str[i] = '\0', str);
}

char	*ft_rest_position(char *buffer)
{
	int		first;
	char	*str;
	int		i;
	int		lent;

	first = 0;
	lent = ft_strlen(buffer);
	while (buffer[first] != '\n' && buffer[first] != '\0')
		first++;
	if (buffer[first] == '\0')
	{
		free(buffer);
		buffer = NULL;
		return (NULL);
	}
	first++;
	str = malloc(sizeof(char) * ((lent - first) + 1));
	if (!str)
		return (free(str), str = NULL, NULL);
	i = 0;
	first = lent - (lent - first);
	while (buffer[first])
		str[i++] = buffer[first++];
	return (str[i] = '\0', free(buffer), str);
}

char	*ft_read_from_file(int fd, char *rest)
{
	char	*buffer;
	int		bite_read;

	buffer = malloc(sizeof(char) * BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	bite_read = 1;
	while (!ft_strchr(rest, '\n') && bite_read > 0)
	{
		bite_read = read(fd, buffer, BUFFER_SIZE);
		if (bite_read == -1)
			return (NULL);
		buffer[bite_read] = '\0';
		rest = ft_strjoin2(rest, buffer);
		if (!rest)
			break ;
	}
	free(buffer);
	buffer = (NULL);
	return (rest);
}

char	*get_next_line(int fd)
{
	static char	*rest;
	char		*result;

	if (fd < 0 || BUFFER_SIZE <= 0 || read(fd, 0, 0) < 0)
	{
		free(rest);
		rest = NULL;
		return (NULL);
	}
	rest = ft_read_from_file(fd, rest);
	if (!rest)
		return (NULL);
	result = ft_separe(rest);
	rest = ft_rest_position(rest);
	return (result);
}
