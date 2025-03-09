/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_ressource1.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/13 22:32:35 by manter            #+#    #+#             */
/*   Updated: 2025/03/09 14:30:53 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_putendl_fd_bonus(char *s)
{
	int	i;

	i = 0;
	if (!s)
		return ;
	while (s[i])
	{
		write (1, &s[i], 1);
		i++;
	}
	write (1, "\n", 1);
}
int     ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	else
		return (0);
}
static char	*check_null_bonus(char const *s1, char const *s2)
{
	if (s1 == NULL)
		return ((char *)s2);
	return ((char *)s1);
}

char	*ft_strjoin_bonus(char const *s1, char const *s2)
{
	size_t		i;
	size_t		j;
	char		*p;

	j = 0;
	i = 0;
	if (s1 == NULL && s2 == NULL)
		return (NULL);
	if (s1 == NULL || s2 == NULL)
		return (ft_strdup(check_null(s1, s2)));
	p = malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 1));
	if (p == NULL)
		return (NULL);
	while (i < ft_strlen(s1))
	{
		p[i] = s1[i];
		i++;
	}
	while (j < ft_strlen(s2))
		p[i++] = s2[j++];
	p[i] = '\0';
	return (p);
}
char	*ft_strdup_bonus(const char *s1)
{
	int		i;
	char	*p;

	i = ft_strlen(s1);
	p = (char *)malloc((i + 1) * sizeof(char));
	if (p == NULL)
		return (NULL);
	ft_strlcpy(p, s1, i + 1);
	return (p);
}
