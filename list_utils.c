/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhelbig <jhelbig@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/06 11:18:28 by jhelbig           #+#    #+#             */
/*   Updated: 2025/02/06 11:28:43 by jhelbig          ###   ########.fr       */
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
	new->moves_to_top = 0;
	new->push_price = 0;
	new->target = NULL;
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

int	ft_stack_size(t_node *lst)
{
	int		len;
	t_node	*current;

	len = 0;
	current = lst;
	while (current != NULL)
	{
		len++;
		current = current->next;
	}
	return (len);
}

void	ft_node_add_front(t_node **list, t_node *new)
{
	if (*list == NULL)
		*list = new;
	else
	{
		new->next = *list;
		*list = new;
	}
}
