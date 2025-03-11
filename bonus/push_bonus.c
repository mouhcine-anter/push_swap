/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 02:04:25 by manter            #+#    #+#             */
/*   Updated: 2025/03/11 20:23:17 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"
static void push(t_stack **source, t_stack **destination)
{
    t_stack *tmp;

    if (*source == NULL)
        return ;
    tmp = (*source)->next;
    (*source)->next = *destination;
    *destination = *source;
    *source = tmp;
}
void ft_pa(t_stack **b, t_stack **a)
{
    push(b,a);
    ft_putendl_fd("pa");
}
void ft_pb(t_stack **a, t_stack **b)
{
    push(a,b);
    ft_putendl_fd("pb");
}