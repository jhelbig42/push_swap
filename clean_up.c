/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   clean_up.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhelbig <jhelbig@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/06 11:16:12 by jhelbig           #+#    #+#             */
/*   Updated: 2025/02/06 12:03:53 by jhelbig          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_stack(t_node **stack)
{
	t_node	*tmp;

	if (stack == NULL)
		return ;
	while (*stack)
	{
		tmp = *stack;
		*stack = (*stack)->next;
		free(tmp);
	}
}

void	free_argv(char **argv)
{
	int	i;

	i = 1;
	if (argv[0][0] == 'y')
	{
		while (argv[i])
		{
			free(argv[i]);
			i++;
		}
		free(argv);
	}
}

void	clean_up_main(t_node **a, t_node **b, char **argv)
{
	free_stack(a);
	free_stack(b);
	free_argv(argv);
}

void	wrong_input(char **argv, t_node **stack)
{
	free_stack(stack);
	free_argv(argv);
	ft_putstr_fd("Error\n", 2);
	exit(EXIT_FAILURE);
}
