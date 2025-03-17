/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/13 20:32:52 by manter            #+#    #+#             */
/*   Updated: 2025/03/16 20:31:48 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <limits.h>
# include <stdlib.h>
# include <stdio.h>

typedef struct s_stack
{
	int				value;
	int				index;
	int				position;
	int				target_pos;
	int				cost_a;
	int				cost_b;
	struct s_stack	*next;
}	t_stack;

void		to_space(char *str);
size_t		ft_strlcpy(char *dst, const char *src, size_t dstsize);
char		*ft_strjoin(char const *s1, char const *s2);
char		**ft_split(char const *s, char c);
t_stack		*ft_check(int ac, char **av, t_stack *stack_a);
char		*ft_strdup(const char *s1);
size_t		ft_strlen(const char *s);
long		ft_atoi(const char *str);
void		ft_putendl_fd(char *s);
int			ft_isdigit(int c);
t_stack		*ft_creat_stack(t_stack *stack_a, int checker, int i, int data);
t_stack		*get_stack_bottom(t_stack *head);
void		ft_print_error(char *str);
void		free_stack(t_stack **head);
void		ft_pa(t_stack **b, t_stack **a);
void		ft_pb(t_stack **a, t_stack **b);
void		ft_sb(t_stack **stack_b);
void		ft_sa(t_stack **stack_a);
void		ft_ra(t_stack **stack_a);
void		ft_rb(t_stack **stack_b);
void		ft_rra(t_stack **stack_a);
void		ft_rrb(t_stack **stack_b);
void		free_split(char **string);
int			ft_lstsize(t_stack *lst);
t_stack		*ft_lstlast(t_stack *lst);
int			check_sort(t_stack **stack);
void		ft_sort_tree(t_stack **stack);
void		ft_huge_sorte(t_stack **stack_a, t_stack **stack_b);
void		ft_target_pos(t_stack **stack_a, t_stack **stack_b);
int			abs_val(int nbr);
void		ft_costs(t_stack **stack_a, t_stack **stack_b);
void		chose_and_push(t_stack **stack_a, t_stack **stack_b);
void		ft_push(int cost_a, int cost_b, t_stack **stack_a,
				t_stack **stack_b);
void		ft_rr(t_stack **stack_a, t_stack **stack_b);
void		ft_rrr(t_stack **stack_a, t_stack **stack_b);
void		ft_rotate(t_stack **stack_a);
void		the_big_bang(t_stack **stack_a, t_stack **stack_b);

#endif
