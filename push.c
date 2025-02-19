/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 02:04:25 by manter            #+#    #+#             */
/*   Updated: 2025/02/18 01:56:50 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
static push(t_stack **source, t_stack **destination)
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
    t_stack tmp;
    
    pa(b,a);
    ft_putendl_fd("pa");
}
void ft_pb(t_stack **a, t_stack **b)
{
    t_stack tmp;
    
    pa(a,b);
    ft_putendl_fd("pb");
}