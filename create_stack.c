/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhelbig <jhelbig@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 10:16:22 by jhelbig           #+#    #+#             */
/*   Updated: 2025/02/04 12:52:49 by jhelbig          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*create_stack(t_node **stack, char **argv)
{
	int		value;
	int		i;
	t_node	*new;
	
	i = 1; 
	
	while (argv[i])
	{
		value = ft_long_atoi(argv[i]);
		new = ft_new_node(value);
		ft_node_add_back(stack, new);
		i++;
	}
	check_double_entry(stack);
	return(*stack);
}
void	check_double_entry(t_node **stack)
{
	t_node	*tmp1;
	t_node	*tmp2;
	
	tmp1 = *stack;
	while (tmp1 != NULL)
	{
		tmp2 = tmp1->next;
		while (tmp2)
		{
			if (tmp1->value == tmp2->value)
			{
				free_stack(stack);
				wrong_input();			
			}
			tmp2 = tmp2->next;
		}
		tmp1 = tmp1->next;
	}
}

