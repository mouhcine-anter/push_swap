/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_input2_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 14:24:00 by manter            #+#    #+#             */
/*   Updated: 2025/03/11 20:15:09 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"
 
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
	new->data = size;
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