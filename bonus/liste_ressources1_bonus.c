/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   liste_ressources1_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/01 12:34:19 by manter            #+#    #+#             */
/*   Updated: 2025/03/11 20:47:30 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include"push_swap_bonus.h"

t_stack	*ft_lstlast(t_stack *lst)
{
	if (lst == NULL)
		return (NULL);
	while (lst->next != NULL)
		lst = lst->next;
	return (lst);
}

int	ft_lstsize(t_stack *lst)
{
	int		count;

	count = 0;
	while (lst != NULL)
	{
		lst = lst->next;
		count++;
	}
	return (count);
}

void	ft_lstadd_back_bonus(t_rules **lst, t_rules *new)
{
	t_rules	*tmp;

	if (lst == NULL || new == NULL)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	tmp = ft_last2_bonus(*lst);
	tmp->next = new;
}

t_rules	*ft_lstnew_bonus(char *content)
{
	t_rules	*element;

	element = malloc(sizeof(t_rules));
	if (element == NULL)
		return (NULL);
	element->rule = ft_strdup_bonus(content);
	if (!element->rule)
	{
		free(element);
		return (NULL);
	}
	element->next = NULL;
	return (element);
}