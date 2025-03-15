/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   liste_ressources1.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/01 12:34:19 by manter            #+#    #+#             */
/*   Updated: 2025/03/15 22:22:04 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include"push_swap.h"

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
void to_space(char    *str)
{
    int i;

    i = -1;
    while (str[++i])
        if ((str[i] >= 9 && str[i] <= 13 ))
            (str[i]) = ' ';
}