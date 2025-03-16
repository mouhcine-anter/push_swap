/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_ressource1_bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/13 22:32:35 by manter            #+#    #+#             */
/*   Updated: 2025/03/16 00:41:28 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_putendl_fd(char *s)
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
	if ((c >= '0' && c <= '9') || (c >= 9 && c<= 13) || c == 32)
		return (1);
	else
		return (0);
}
void to_space(char    *str)
{
    int i;

    i = 0;
    while (str[i])
	{
        if ((str[i] >= 9 && str[i] <= 13 ))
            (str[i]) = ' ';
		i++;
	}
}

