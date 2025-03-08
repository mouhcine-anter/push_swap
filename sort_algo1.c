/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_algo1.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/02 03:02:52 by manter            #+#    #+#             */
/*   Updated: 2025/03/08 00:32:56 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void  the_big_bang(t_stack **stack_a, t_stack **stack_b)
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

void	ft_sort_tree(t_stack **stack)
{
	int	first;
	int	second;
	int	third;
	
	first = (*stack)->index;
	second = (*stack)->next->index;
	third = (*stack)->next->next->index;
	if (first > second && second < third && first < third)
		ft_sa(stack);
	else if (first > second && second > third)
	{
		ft_sa(stack);
		ft_rra(stack);
	}
	else if (first > second && second < third && first > third)
		ft_ra(stack);
	else if (first < second && second > third && first < third)
	{
		ft_sa(stack);
		ft_ra(stack);
	}
	else if (first < second && second > third && first > third)
		ft_rra(stack);
}
void ft_push_all(t_stack **stack_a, t_stack **stack_b)
{	
	int	nbr_pushed;
	int size;
	
	size = ft_lstsize(*stack_a);
	nbr_pushed = 0;
	if(size >= 5)
	{
		while (nbr_pushed <  size / 2)
		{
			if((*stack_a) -> index <= size / 2)
			{
				ft_pb(stack_a, stack_b);
				nbr_pushed++;
			}
			else
				ft_ra(stack_a);
		}
	}
	while(size - nbr_pushed > 3)
	{
		ft_pb(stack_a, stack_b);
		nbr_pushed++;
	}
}
void ft_huge_sorte(t_stack **stack_a, t_stack **stack_b)
{
	ft_push_all(stack_a, stack_b);
	ft_sort_tree(stack_a);
	while(*stack_b)
	{
		ft_target_pos(stack_a, stack_b);
		ft_costs(stack_a,stack_b);
		chose_and_push(stack_a, stack_b);	
	}
	if(!check_sort(stack_a))
		ft_rotate(stack_a);
}		
