/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_chek_sort_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/01 23:46:29 by manter            #+#    #+#             */
/*   Updated: 2025/03/11 20:27:14 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include"push_swap_bonus.h"

int	check_sort(t_stack **stack)
{
	t_stack *head;
	
	head = *stack; 
	while (head && head->next) 
	{
		if (head->data > head->next->data) 
		{
			return (0); 
		}
		head = head->next; 
	}
	return (1); 
}
