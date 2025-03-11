/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/01 12:44:10 by manter            #+#    #+#             */
/*   Updated: 2025/03/11 20:23:22 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static void	ft_reverse_rotate(t_stack **stack)
{
	t_stack	*head;
	t_stack	*last_node;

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
void ft_rrr(t_stack **stack_a, t_stack **stack_b)
{
	ft_reverse_rotate(stack_b);
	ft_reverse_rotate(stack_a);
	ft_putendl_fd("rrr");
}