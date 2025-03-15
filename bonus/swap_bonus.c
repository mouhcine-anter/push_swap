/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/18 02:00:13 by manter            #+#    #+#             */
/*   Updated: 2025/03/15 15:48:18 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void static ft_swap(t_stack **stack)
{
	t_stack	*first;
	t_stack	*second;
	

	if (*stack == NULL || (*stack)->next == NULL)
	 	return ;
	first = *stack;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
}
void ft_sa(t_stack **stack_a)
{
    ft_swap(stack_a);
}
void ft_sb(t_stack **stack_b)
{
    ft_swap(stack_b);
}
void ft_ss(t_stack **stack_b, t_stack **stack_a)
{
    ft_swap(stack_a);
	ft_swap(stack_b);
}