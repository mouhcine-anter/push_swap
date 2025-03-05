/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_algo2.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/04 22:57:18 by manter            #+#    #+#             */
/*   Updated: 2025/03/05 01:29:43 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void position(t_stack **stack)
{
    t_stack *tmp;
    int i;

    i = 0;
    tmp = *stack;
    while(tmp)
    {
        tmp -> position  = i;
        i++;
        tmp = tmp -> next;
    }
}

static int ft_find(t_stack *stack_a , int index_b, int reference, int target_pos)
{
    t_stack *tmp;

    tmp = stack_a;
    while(tmp)
    {
        if(tmp -> index > index_b && tmp -> index < reference)
        {
            target_pos = tmp -> position;
            reference = tmp -> index;
        }
        tmp = tmp -> next;
    }
    if(reference != INT_MAX)
        return (target_pos);
    tmp = stack_a;
    while(tmp)
    {   
        if(tmp -> index < reference)
        {
            target_pos = tmp -> position;
            reference = tmp -> index;
        }    
        tmp = tmp -> next;
    }
    return (target_pos);
}
void ft_target_pos(t_stack **stack_a, t_stack **stack_b)
{
    int target;
    t_stack *b ;

    b = *stack_b;
    position(stack_a);
    position(stack_b);
    while(b)
    {
        target = ft_find(*stack_a , b -> index, INT_MAX, 0);
        b -> target_pos = target;
        b = b -> next;
    }
}

int	ft_absolut_value(int nbr)
{
	if (nbr < 0)
		return (nbr * -1);
	return (nbr);
}