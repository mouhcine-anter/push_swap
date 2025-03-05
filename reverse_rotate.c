/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/01 12:44:10 by manter            #+#    #+#             */
/*   Updated: 2025/03/05 20:54:37 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_reverse_rotate(t_stack **stack)
{
	t_stack	*head;
	t_stack	*last_node;

	if (ft_lstsize(*stack) < 2)
		return ;
	head = *stack;
	last_node = ft_lstlast(*stack);
	while (head)
	{
		if (head->next->next == NULL)
		{
			head->next = NULL;
			break ;
		}
		head = head->next;
	}
	last_node->next = *stack;
	*stack = last_node;
}
void	ft_rra(t_stack **stack_a)
{
    ft_reverse_rotate(stack_a);
    ft_putendl_fd("rra");
    
}
void	ft_rrb(t_stack **stack_b)
{
    ft_reverse_rotate(stack_b);
    ft_putendl_fd("rrb");
    
}
void ft_rrr(stack_a, stack_b)
{
	ft_reverse_rotate(stack_b);
	ft_reverse_rotate(stack_a);
	ft_putendl_fd("rrr");
}