/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_ressource2_bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/13 23:35:42 by manter            #+#    #+#             */
/*   Updated: 2025/03/12 22:57:36 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

t_stack	*get_stack_bottom(t_stack *head)
{
	while (head && head->next != NULL)
		head = head->next;
	return (head);
}
void	free_stack(t_stack **head)
{
	t_stack	*tmp;

	if (!head || !(*head))
		return ;
	while (*head)
	{
		tmp = (*head)->next;
		free(*head);
		*head = tmp;
	}
	*head = NULL;
}
void	free_split(char **string)
{	
	int i;
	
	i = 0;
	while (string[i])
	{
		free(string[i]);
		i++;
	}
	free(string);
}

