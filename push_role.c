/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_role.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 02:04:25 by manter            #+#    #+#             */
/*   Updated: 2025/01/15 04:54:29 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
void push(t_stack **source, t_stack **destination)
{
    t_stack *tmp;

    if (*source == NULL)
        return ;
    tmp = (*source)->next;
    (*source)->next = *destination;
    *destination = *source;
    *source = tmp;
}
