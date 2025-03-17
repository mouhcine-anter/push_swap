/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   liste_ressources1_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/01 12:34:19 by manter            #+#    #+#             */
/*   Updated: 2025/03/16 17:00:10 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

t_stack	*ft_lstlast(t_stack *lst)
{
	if (lst == NULL)
		return (NULL);
	while (lst->next != NULL)
		lst = lst->next;
	return (lst);
}

t_rules	*ft_lstlast2(t_rules *lst)
{
	if (lst == NULL)
		return (NULL);
	while (lst->next != NULL)
		lst = lst->next;
	return (lst);
}

void	ft_lstadd_back(t_rules **lst, t_rules *new)
{
	t_rules	*tmp;

	if (lst == NULL || new == NULL)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	tmp = ft_lstlast2(*lst);
	tmp->next = new;
}

t_rules	*ft_lstnew(char *content)
{
	t_rules	*element;

	element = malloc(sizeof(t_rules));
	if (element == NULL)
		return (NULL);
	element->rule = ft_strdup(content);
	if (!element->rule)
	{
		free(element);
		return (NULL);
	}
	element->next = NULL;
	return (element);
}
