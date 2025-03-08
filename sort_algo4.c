/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_algo4.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/05 20:48:56 by manter            #+#    #+#             */
/*   Updated: 2025/03/08 01:27:47 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void ft_rr_ab(int *cost_a, int *cost_b, t_stack **stack_a, t_stack **stack_b)
{
   
    while(*cost_a && *cost_b)
    {
        ft_rr(stack_a, stack_b);
        (*cost_b)--;
        (*cost_a)--;
    }
}
static void ft_rrr_ab(int *cost_a, int *cost_b, t_stack **stack_a, t_stack **stack_b)
{
    while(*cost_a < 0 && *cost_b < 0)
    {
        ft_rrr(stack_a, stack_b);
        (*cost_b)++;
        (*cost_a)++;
    }
}
static void ft_ra_or_rra(int *cost_a, t_stack **stack_a)
{
    if((*cost_a) > 0)
    {
        while(*cost_a)
        {
            ft_ra(stack_a);
           (*cost_a)--;
        }
    }
    else if ((*cost_a) < 0)
    {
        while((*cost_a) < 0)
        {
            ft_rra(stack_a);
            (*cost_a)++;
        }     
    }
}
static void ft_rb_or_rrb(int *cost_b, t_stack **stack_b)
{

    if(*cost_b > 0)
    {
        while(*cost_b)
        {
            ft_rb(stack_b);
            (*cost_b)--;
        }
    }
    else if ((*cost_b) < 0)
    {
        while(*cost_b < 0)
        {
            ft_rrb(stack_b);/////// the god dame prob is all her you did not chek if the reverse rotete files in the case were the satck size is less than 2
            (*cost_b)++;
        }     
    }
}

void ft_push(int cost_a, int cost_b, t_stack **stack_a, t_stack **stack_b)
{
    if(cost_a > 0 && cost_b > 0)
        ft_rr_ab(&cost_a,&cost_b,stack_a, stack_b);
    else if(cost_a < 0 && cost_b < 0)
        ft_rrr_ab(&cost_a,&cost_b,stack_a, stack_b);
    ft_ra_or_rra(&cost_a,stack_a);
    ft_rb_or_rrb(&cost_b,stack_b);
    ft_pa(stack_b , stack_a);
}