/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_chek_sort_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/01 23:46:29 by manter            #+#    #+#             */
/*   Updated: 2025/03/14 20:01:02 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include"push_swap_bonus.h"


int	check_sort(t_stack **stack)
{
	t_stack	*tmp;

	if (!stack)
		return (1);
	tmp = *stack;
	while (tmp->next)
	{
		if (tmp->data > tmp->next->data)
			return (0);
		tmp = tmp->next;
	}
	return (1);
}
