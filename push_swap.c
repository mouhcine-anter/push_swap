/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/13 21:01:52 by manter            #+#    #+#             */
/*   Updated: 2025/03/02 10:59:42 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include"push_swap.h"
void ll(){
    system("leaks push_swap");
}    
void static the_big_bang(char **stack_a, char **stack_b)
{
    int size ;

    size = ft_lstsize(*stack_a);
    if(size == 2)
        ft_sa(stack_a);
    else if(size == 3)
        ft_sort_tree(stack_a);
    else if(size > 3)
        ft_huge_sorte(stack_a, stack_b);
}

int main(int ac , char **av)
{
    t_stack	*stack_a;
	t_stack	*stack_b;
    int check;

    atexit(ll);
    stack_a = NULL;
    stack_b = NULL;
    if(ac > 1)
        stack_a = ft_check(ac, av, stack_a);
    check = check_sort(stack_a);
    if(!check)
        the_big_bang(&stack_a, &stack_b);
    free_stack(&stack_a);
    free_stack(&stack_b);
    return (0);
} 
