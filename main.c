/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/13 21:01:52 by manter            #+#    #+#             */
/*   Updated: 2025/03/18 14:25:03 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_is_empty(int ac, char **av)
{
	int	i;
	int	j;
	int	flag;

	i = 0;
	while (i < ac)
	{
		j = 0;
		flag = 1;
		while (av[i][j])
		{
			if (!(av[i][j] >= 9 && av[i][j] <= 13) && av[i][j] != ' ')
			{
				flag = 0;
				break ;
			}
			j++;
		}
		if (flag)
		{
			ft_putendl_fd("Error");
			exit(1);
		}
		i++;
	}
}

int	main(int ac, char **av)
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	int		check;

	stack_a = NULL;
	stack_b = NULL;
	if (ac > 1)
	{
		ft_is_empty(ac, av);
		stack_a = ft_check(ac, av, stack_a);
	}
	check = check_sort(&stack_a);
	if (!check)
		the_big_bang(&stack_a, &stack_b);
	free_stack(&stack_a);
	free_stack(&stack_b);
	return (0);
}
