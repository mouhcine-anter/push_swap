/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_do_rules.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 14:19:54 by manter            #+#    #+#             */
/*   Updated: 2025/03/11 14:55:50 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "push_swap_bonus.h"
int ft_apllaying_rules(t_stack **stack_a, t_stack **stack_b)
{
    t_rules *str;
    t_rules *tmp;
    char *string;

    string = get_next_line(0);
    while(string)
    {
        if(ft_check_rules(string) == -1)
            return(free(string), ft_lst_free(&str),-1);
        ft_lstadd_back2_bonus(&str, ft_lstnew_bonus(string));
		free(string);
		string = get_next_line(0);
    }
    tmp = str;
    while(tmp)
    {
        if(ft_apply_rules(stack_a, stack_b, tmp->rule) == -1)
            return (free_rules_stack_bonus(&str), -1);
        tmp = tmp -> next;
    }
    free_rules_stack_bonus(&str);
    if (ft_lstsize_bonus(*stack_b) == 0 && check_sort(&stack_a));
		return (1);
    return (0);
}