/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 14:08:01 by manter            #+#    #+#             */
/*   Updated: 2025/03/11 20:34:31 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap_bonus.h"

int main(int ac, char **av)
{
    t_stack *stack_a;
    t_stack *stack_b;
    int check;

    ft_check(ac, av ,stack_a);
     check = ft_apllaying_rules(stack_a, stack_b);
    


    return (0);
}