/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_input_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 14:21:43 by manter            #+#    #+#             */
/*   Updated: 2025/03/15 22:31:14 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "push_swap_bonus.h"

void ft_print_error(char *str)
{
    ft_putendl_fd(str);
    exit(1);
}
static int ft_is_duplicate(long value, char **str, int i)
{
    i++;
    while (str[i])
    {
        if (ft_atoi(str[i]) == value)
            return (0);
        i++;
    }
    return (1);
}
static int ft_is_number(char *str)
{
    int i = 0;

    if (str[i] == '+' || str[i] == '-')
        i++;
    if (str[i] == '\0')
        return (0);
    while(str[i])
    {
        if(ft_isdigit(str[i]) == 0)
            return (0);
        i++;
    }
    return (1);
}
static char **ft_join_split_argument(char **av, int ac)
{
	int i;
	char *tmp_pointer;
	char **f_string;
	char *save_address;
	
	// tmp_pointer = ft_strdup(""); RECHEK THIS 
    tmp_pointer = NULL;
	i = 1;
	while (i < ac)
	{
		if (i > 1)
		{
			save_address = tmp_pointer;
			tmp_pointer = ft_strjoin(tmp_pointer, " ");
            free(save_address);
		}
		save_address = tmp_pointer;
		tmp_pointer = ft_strjoin(tmp_pointer, av[i]);
        free(save_address);
        i++;
	}
    to_space(tmp_pointer);
    f_string = ft_split(tmp_pointer, ' ');
	free(tmp_pointer);
	return (f_string);
}
t_stack *ft_check(int ac, char **av, t_stack *stack_a)
{
    int i;
    char **string;
    long storage;
    t_stack *save;
    int checker;

    save = NULL;
    i = 0;
    checker = i;
    ft_is_empty(ac, av);
    string = ft_join_split_argument(av, ac);// leaks
    if(!string)
        return(NULL);
    while(string[i])
    {
        storage = ft_atoi(string[i]);
        if (ft_is_number(string[i]) == 0)
            ft_print_error("Error: Invalid number");
        if (ft_is_duplicate(storage, string, i) == 0)
            ft_print_error("Error: Duplicate value");
        // if (storage > INT_MAX || storage < INT_MIN)
        //     ft_print_error("Error: Value out of range");rechek this olso
        stack_a = ft_creat_stack(stack_a, checker, i, storage);
        i++;
    }
    free_split(string);
    return (stack_a);
}

////  deff btw (./push_swap " ") && (./push_swap "       " " " ) /// tab thing 
