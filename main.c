/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/13 21:01:52 by manter            #+#    #+#             */
/*   Updated: 2025/03/12 13:44:38 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include"push_swap.h"
// void ll(){
//     system("leaks push_swap");
// }    

int main(int ac , char **av)
{
    t_stack	*stack_a;
	t_stack	*stack_b;
    int check;

    // atexit(ll);
    stack_a = NULL;
    stack_b = NULL;
    if(ac > 1)
        stack_a = ft_check(ac, av, stack_a);
    check = check_sort(&stack_a);
    if(!check)
        the_big_bang(&stack_a, &stack_b);
    free_stack(&stack_a);
    free_stack(&stack_b);
    return (0);
} 
