/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_do_rules_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 14:19:54 by manter            #+#    #+#             */
/*   Updated: 2025/03/15 14:39:18 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "push_swap_bonus.h"
int ft_apllaying_rules(t_stack **stack_a, t_stack **stack_b)
{
    t_rules *str;
    t_rules *tmp;
    char *string;

    str =  NULL;
    string = get_next_line(0);
    while(string)
    {
        if(ft_check_rules(string) == -1)
            return(free(string), ft_lst_free(&str),-1);
        ft_lstadd_back(&str, ft_lstnew(string));
		free(string);
		string = get_next_line(0);
    }
    tmp = str;
    while(tmp)
    {
        if(ft_apply_rules(stack_a, stack_b, tmp->rule) == -1)
            return (ft_lst_free(&str), -1);
        tmp = tmp->next;
    }
    ft_lst_free(&str);
    if (check_sort(stack_a) && ft_lstsize(*stack_b) == 0)
		return (1);
    return (0);
}