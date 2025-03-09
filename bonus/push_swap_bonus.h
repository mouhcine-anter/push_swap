/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 14:12:08 by manter            #+#    #+#             */
/*   Updated: 2025/03/09 14:22:56 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP
# define PUSH_SWAP

#include<unistd.h>
#include <limits.h>
#include <stdlib.h>
#include <stdio.h>

typedef struct  s_stack
{
    int data;
    struct s_stack *next;
} t_stack;


void ft_is_empty(int ac, char **av);


#endif