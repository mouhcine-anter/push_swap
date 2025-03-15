/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/13 21:01:52 by manter            #+#    #+#             */
/*   Updated: 2025/03/15 20:47:00 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include"push_swap.h"
// void ll(){
//     system("leaks push_swap");
// } 
static void ft_is_empty(int ac, char **av)
{
    int i;
    int j;
    int flage;
    
    i = 0;
    while(i < ac)
    {
        j = 0;
        flage = 1;
        while(av[i][j])
        {
            if(!(av[i][j] >= 9 && av[i][j] <= 13) && av[i][j] != ' ')
            {
                flage = 0;
                break;
            }
            j++;
        }
        if(flage)
        {
            ft_putendl_fd("Error");
            exit(1);
        }
        i++;
    } 
}
int main(int ac , char **av)
{
    t_stack	*stack_a;
	t_stack	*stack_b;
    int check;
//    atexit(ll);
    stack_a = NULL;
    stack_b = NULL;
    if(ac > 1)
    {
        ft_is_empty(ac,av);
        stack_a = ft_check(ac, av, stack_a);
    }
    check = check_sort(&stack_a); 
    if(!check)
        the_big_bang(&stack_a, &stack_b);
    free_stack(&stack_a);
    free_stack(&stack_b);
    return (0);
} 
