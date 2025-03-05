/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/20 05:29:50 by manter            #+#    #+#             */
/*   Updated: 2025/03/05 21:24:24 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
 
static void	add_to_stack(t_stack **head, t_stack *new)
{
	t_stack	*tail;

	if (!new)
		return ;
	if (!*head)
	{
		*head = new;
		return ;
	}
	tail = get_stack_bottom(*head);
	tail->next = new;
}

static t_stack	*new_stack(int size)
{
	t_stack	*new;

	new = malloc(sizeof * new);
	if (!new)
		return (NULL);
	new->value = size;
	new->index = 0;
	new->position = -1;
	new->target_pos = -1;
	new->cost_a = -1;
	new->cost_b = -1;
	new->next = NULL;
	return (new);
}

t_stack *ft_creat_stack(t_stack *stack_a, int checker, int i, int data)
{
    if(checker == i)
		stack_a = new_stack(data);
    else
        add_to_stack(&stack_a, new_stack(data)); // chek if this pass by reference is importent &stack_a
    return (stack_a);
}