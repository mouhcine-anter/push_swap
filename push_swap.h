/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/13 20:32:52 by manter            #+#    #+#             */
/*   Updated: 2025/02/18 01:58:21 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP
# define PUSH_SWAP

#include<unistd.h>
#include <limits.h>
#include <stdlib.h>
#include <stdio.h>

typedef struct s_stack
{
int value;
int index;
int pos;
int target_pos;
int cost_a;
int cost_b;
struct s_stack *next;
} t_stack;

size_t	ft_strlcpy(char *dst, const char *src, size_t dstsize);
char	*ft_strjoin(char const *s1, char const *s2);
char    **ft_split(char const *s, char c);
t_stack *ft_check(int ac, char **av, t_stack *stack_a);
char	*ft_strdup(const char *s1);
size_t	ft_strlen(const char *s);
long     ft_atoi(const char *str);
void	ft_putendl_fd(char *s);
int     ft_isdigit(int c);
t_stack *ft_creat_stack(t_stack *stack_a, int checker , int i, int data);
t_stack	*get_stack_bottom(t_stack *head);
void ft_print_error(char *str);
void	free_stack(t_stack **head);
void ft_pa(t_stack **b, t_stack **a);
void ft_pb(t_stack **a, t_stack **b);

#endif
