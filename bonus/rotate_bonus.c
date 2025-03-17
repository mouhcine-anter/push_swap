/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/01 12:31:06 by manter            #+#    #+#             */
/*   Updated: 2025/03/16 17:05:49 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static void	rotate(t_stack **stack)
{
	t_stack	*head;
	t_stack	*last_node;

	if (!stack || !(*stack) || !(*stack)->next)
		return ;
	last_node = ft_lstlast(*stack);
	head = *stack;
	last_node->next = head;
	*stack = head->next;
	head->next = NULL;
}

void	ft_ra(t_stack **stack_a)
{
	rotate(stack_a);
}

void	ft_rb(t_stack **stack_b)
{
	rotate(stack_b);
}

void	ft_rr(t_stack **stack_a, t_stack **stack_b)
{
	rotate(stack_a);
	rotate(stack_b);
}
