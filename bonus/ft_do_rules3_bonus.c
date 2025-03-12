/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_do_rules3_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 14:41:35 by manter            #+#    #+#             */
/*   Updated: 2025/03/12 20:41:33 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "push_swap_bonus.h"

void ft_lst_free(t_rules **str)
{
    t_rules	*tmp;

	if (!str || !(*str))
		return ;
	while (*str)
	{
		tmp = (*str)->next;
		free((*str)->rule);
		free(*str);
		*str = tmp;
	}
	*str = NULL;
}
void	free_rules_stack_bonus(t_rules **stack)
{
	t_rules	*tmp;

	if (!stack || !(*stack))
		return ;
	while (*stack)
	{
		tmp = (*stack)->next;
		free((*stack)->rule);
		free(*stack);
		*stack = tmp;
	}
	*stack = NULL;
}
int	ft_lstsize_bonus(t_stack *lst)
{
	t_stack	*count;
	int		i;

	count = lst;
	i = 0;
	while (count != NULL)
	{
		count = count->next;
		i++;
	}
	return (i);
}