/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/01 12:31:06 by manter            #+#    #+#             */
/*   Updated: 2025/03/06 12:23:29 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include"push_swap.h"

void static rotate(t_stack **stack)
{
	t_stack	*head;
	t_stack	*last_node;

	if (ft_lstsize(*stack) < 2)
		return ;
	last_node = ft_lstlast(*stack);
	head = *stack;
	last_node->next = head;
	*stack = head->next;
	head->next = NULL;
	return ;
}

void ft_ra(t_stack **stack_a)
{
    rotate(stack_a);
    ft_putendl_fd("ra");
}
void ft_rb(t_stack **stack_b)
{
    rotate(stack_b);
    ft_putendl_fd("rb");
}
void ft_rr(t_stack **stack_a, t_stack **stack_b)
{
	rotate(stack_a);
    rotate(stack_b);
    ft_putendl_fd("rr");
}