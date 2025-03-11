/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_do_rules3.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 14:41:35 by manter            #+#    #+#             */
/*   Updated: 2025/03/11 14:44:44 by manter           ###   ########.fr       */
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