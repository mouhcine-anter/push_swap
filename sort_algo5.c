/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_algo5.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/05 21:45:28 by manter            #+#    #+#             */
/*   Updated: 2025/03/06 12:25:11 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int ft_find_smalleste(t_stack *stack_a)
{
    int reference ;
    int smalleste ;
    int pos;

    pos = 0;
    reference = stack_a -> index;
    while(stack_a)
    {
        if(stack_a -> index < reference)
        {
            reference = stack_a -> index;
            smalleste = pos;
        }
        stack_a = stack_a -> next;
        pos++;
    }
    return (smalleste);
}

void ft_rotate(t_stack **stack_a)
{
    int smalleste;
    int stack_size;
    
    smalleste = ft_find_smalleste(*stack_a);
    stack_size = ft_lstsize(*stack_a);
    if(smalleste <= stack_size / 2)
    {
        while(smalleste)
        {
            ft_ra(stack_a);
            smalleste--;
        }
    }
    else if(smalleste > stack_size / 2 )
    {
        smalleste = stack_size - smalleste;
        while(smalleste)
        {
            ft_rra(stack_a);
            smalleste--;
        }
    }
}