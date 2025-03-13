/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 14:08:01 by manter            #+#    #+#             */
/*   Updated: 2025/03/13 13:36:24 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap_bonus.h"

// void ll(){
//     system("leaks push_swap");
// }    
int main(int ac, char **av)
{
    t_stack *stack_a;
    t_stack *stack_b;
    int check;

    // atexit(ll);
    if (ac < 2)
		exit(1);
    stack_a = NULL;
    stack_b = NULL;
    stack_a = ft_check(ac, av ,stack_a);
    check = ft_apllaying_rules(&stack_a, &stack_b);
    if (check == -1)
		write(2, "Error\n", 6);
	else if (check == 1)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	free_stack(&stack_a);
	free_stack(&stack_b);
    return (0);
}

