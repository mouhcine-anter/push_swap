/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_input2_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 14:24:00 by manter            #+#    #+#             */
/*   Updated: 2025/03/16 16:31:11 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static void	add_to_stack(t_stack **head, t_stack *new)
{
	t_stack	*tail;

	if (!new)
		return ;
	if (!*head)
	{
		*head = new;
		return ;
	}
	tail = get_stack_bottom(*head);
	tail->next = new;
}

static t_stack	*new_stack(int size)
{
	t_stack	*new;

	new = malloc(sizeof(*new));
	if (!new)
		return (NULL);
	new->data = size;
	new->next = NULL;
	return (new);
}

t_stack	*ft_creat_stack(t_stack *stack_a, int checker, int i, int data)
{
	if (checker == i)
		stack_a = new_stack(data);
	else
		add_to_stack(&stack_a, new_stack(data));
	return (stack_a);
}

char	*check_null(char *s1, char *s2)
{
	if (!s1)
		return ((char *)s2);
	return ((char *)s1);
}

char	*ft_strjoin(char *s1, char *s2)
{
	int		i;
	int		j;
	char	*p;
	int		s1_len;
	int		s2_len;

	i = 0;
	j = 0;
	if (!s1 && !s2)
		return (NULL);
	if (!s1 || !s2)
		return (ft_strdup(check_null(s1, s2)));
	s1_len = ft_strlen(s1);
	s2_len = ft_strlen(s2);
	p = malloc(sizeof(char) * (s1_len + s2_len + 1));
	if (!p)
		return (NULL);
	while (i < s1_len)
	{
		p[i] = s1[i];
		i++;
	}
	while (j < s2_len)
		p[i++] = s2[j++];
	return (p[i] = '\0', p);
}
