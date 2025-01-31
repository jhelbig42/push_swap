/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhelbig <jhelbig@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 10:16:22 by jhelbig           #+#    #+#             */
/*   Updated: 2025/01/31 15:54:53 by jhelbig          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*ft_new_node(int value)
{
	t_node	*new;

	new = (t_node *)malloc(sizeof(t_node) * 1);
	if (!new)
		return (NULL);
	new->value = value;
	new->next = NULL;
	return (new);
}
t_node	*ft_last_node(t_node *stack)
{
	if (stack == NULL)
		return (NULL);
	while (stack->next != NULL)
		stack = stack->next;
	return (stack);
}

void	ft_node_add_back(t_node **stack, t_node *new)
{
	t_node	*last;

	if (*stack == NULL)
	{
		*stack = new;
		return ;
	}
	last = ft_last_node(*stack);
	last->next = new;
}

t_node	*create_stack(t_node **stack, char **argv)
{
	int		value;
	int		i;
	t_node	*new;
	
	i = 1; 
	
	while (argv[i])
	{
		//new_node
		value = ft_long_atoi(argv[i]);
		new = ft_new_node(value);
		//new_node ->value = value
		//lst_add_back(new_node, stack)
		ft_node_add_back(stack, new);
		i++;
	}
	return(*stack);
}


