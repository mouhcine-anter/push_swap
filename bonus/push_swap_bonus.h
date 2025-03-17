/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 14:12:08 by manter            #+#    #+#             */
/*   Updated: 2025/03/16 20:40:35 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_BONUS_H
# define PUSH_SWAP_BONUS_H

# include <unistd.h>
# include <limits.h>
# include <stdlib.h>
# include <stdio.h>

typedef struct s_stack
{
	int				data;
	struct s_stack	*next;
}	t_stack;

typedef struct s_rules
{
	char			*rule;
	struct s_rules	*next;
}	t_rules;

/* String & Utility Functions */
void	to_space(char *str);
char	*check_null(char *s1, char *s2);
char	*ft_strjoin2(char *s1, char *s2);
char	*ft_strchr(const char *s, int c);
size_t	ft_strlcpy(char *dst, const char *src, size_t dstsize);
char	*ft_strdup(char *s1);
size_t	ft_strlen(const char *s);
long	ft_atoi(const char *str);
void	ft_putendl_fd(char *s);
int		ft_isdigit(int c);
char	*ft_strjoin(char *s1, char *s2);
char	**ft_split(char const *s, char c);
char	*get_next_line(int fd);

/* Stack Management */
t_stack	*ft_check(int ac, char **av, t_stack *stack_a);
void	ft_is_empty(int ac, char **av);
void	ft_print_error(char *str);
void	free_stack(t_stack **head);
void	free_split(char **string);
int		check_sort(t_stack **stack);

/* Stack Operations */
void	ft_pa(t_stack **b, t_stack **a);
void	ft_pb(t_stack **a, t_stack **b);
void	ft_sb(t_stack **stack_b);
void	ft_sa(t_stack **stack_a);
void	ft_ss(t_stack **stack_b, t_stack **stack_a);
void	ft_ra(t_stack **stack_a);
void	ft_rb(t_stack **stack_b);
void	ft_rra(t_stack **stack_a);
void	ft_rrb(t_stack **stack_b);
void	ft_rr(t_stack **stack_a, t_stack **stack_b);
void	ft_rrr(t_stack **stack_a, t_stack **stack_b);
void	ft_rotate(t_stack **stack_a);

/* Linked List Management */
t_stack	*ft_creat_stack(t_stack *stack_a, int checker, int i, int data);
t_stack	*get_stack_bottom(t_stack *head);
int		ft_lstsize(t_stack *lst);
t_stack	*ft_lstlast(t_stack *lst);
t_rules	*ft_lstlast2(t_rules *lst);
void	ft_lst_free(t_rules **str);
t_rules	*ft_lstnew(char *content);
void	ft_lstadd_back(t_rules **lst, t_rules *new);

/* Rules & Sorting */
int		ft_check_rules(char *str_input);
int		ft_apply_rules(t_stack **stack_a, t_stack **stack_b, char *str_input);
int		ft_apllaying_rules(t_stack **stack_a, t_stack **stack_b);

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 2025
# endif 

#endif