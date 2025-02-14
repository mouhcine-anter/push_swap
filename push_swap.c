/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/13 21:01:52 by manter            #+#    #+#             */
/*   Updated: 2025/02/13 02:57:01 by manter           ###   ########.fr       */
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
    t_stack *save;

    // atexit(ll);
    save = NULL;
    stack_a = NULL;
    stack_b = NULL;
    if(ac > 1)
        save = ft_check(ac, av, stack_a);
    while(save)
    {
        printf("%d\n",save -> value);
        save = save -> next;
    }
    free_stack(&stack_a);
    free_stack(&stack_b);
    return (0);
} 
