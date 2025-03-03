/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_chek_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/01 23:46:29 by manter            #+#    #+#             */
/*   Updated: 2025/03/02 11:30:43 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include"push_swap.h"

static int ft_find_index(t_stack *stack , int reference)
{
	int compt;

	compt = 0;
	while(stack)
	{	
		if(stack -> value < reference)
		compt++;
		stack = stack -> next;
	}
	return (compt);
}

int	check_sort(t_stack **stack)
{
	t_stack *head;
	t_stack *tmp;
	int collecte;
	
	head = *stack; 
	while (head && head->next) 
	{
		if (head->value > head->next->value) 
		{
			tmp = *stack;
			while (tmp)
			{
				collecte = ft_find_index(*stack, tmp->value);
				tmp->index = collecte; 
				tmp = tmp->next; 
			}
			return (0); 
		}
		head = head->next; 
	}
	return (1); 
}
