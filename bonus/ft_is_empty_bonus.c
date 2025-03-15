/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_empty_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 14:10:59 by manter            #+#    #+#             */
/*   Updated: 2025/03/15 16:19:52 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void ft_is_empty(int ac, char **av)
{
    int i;
    int j;
    int flage;
    
    i = 0;
    while(i < ac)
    {
        j = 0;
        flage = 1;
        while(av[i][j])
        {
            if(!(av[i][j] >= 9 && av[i][j] <= 13) && av[i][j] != ' ')
            {
                flage = 0;
                break;
            }
            j++;
        }
        if(flage)
        {
            ft_putendl_fd("Error");
            exit(1);
        }
        i++;
    } 
}