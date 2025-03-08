/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_algo3.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/05 00:57:12 by manter            #+#    #+#             */
/*   Updated: 2025/03/08 01:12:39 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int ft_cost_a(int target_pos, int size_a)
{
    if( target_pos < size_a / 2)
        return (target_pos);
    return (target_pos - size_a);//////
}
static int ft_cost_b(int pos, int size_b)
{
    if( pos < size_b / 2)
        return (pos);
    return (pos - size_b);//////
}
void ft_costs(t_stack **stack_a, t_stack **stack_b)
{
    int size_a;
    int size_b;
    t_stack *tmp;

    tmp = *stack_b;
    size_a = ft_lstsize(*stack_a);
    size_b = ft_lstsize(*stack_b);
    while(tmp)
    {
        tmp -> cost_a = ft_cost_a(tmp -> target_pos, size_a);
        tmp -> cost_b = ft_cost_b(tmp -> position , size_b);
        tmp = tmp -> next;
    }   
}
void	chose_and_push(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*head_b;
	int		less_move;
	int		cost_a;
	int		cost_b;

	less_move = INT_MAX;
	head_b = *stack_b;
	while (head_b)
	{
		if (ft_absolut_value(head_b->cost_b) + ft_absolut_value(head_b->cost_a) < less_move)
		{
			less_move = ft_absolut_value(head_b->cost_b) + ft_absolut_value(head_b->cost_a);
			cost_a = head_b->cost_a;
			cost_b = head_b->cost_b;
		}
		head_b = head_b->next;
	}
    ft_push(cost_a, cost_b, stack_a, stack_b);
}
