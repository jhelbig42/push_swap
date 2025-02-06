/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhelbig <jhelbig@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/06 11:20:01 by jhelbig           #+#    #+#             */
/*   Updated: 2025/02/06 13:04:30 by jhelbig          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_swap(t_node **a, t_node **b)
{
	size_t	len_a;
	t_node	*cheapest;
	t_node	*smallest_a;

	len_a = ft_stack_size(*a);
	while (len_a-- > 3 && is_sorted(a) == NO)
		push(a, b, 'b');
	sort3(a);
	set_nodes(a, b);
	while (*b)
	{
		cheapest = set_nodes(a, b);
		move(a, b, cheapest);
	}
	set_moves_to_top(a);
	smallest_a = find_smallest(a);
	while (!is_sorted(a))
	{
		if (smallest_a->moves_to_top > 0)
			rotate(a, 'a');
		else if (smallest_a->moves_to_top < 0)
			reverse_rotate(a, 'a');
	}
}

t_node	*set_nodes(t_node **a, t_node **b)
{
	t_node	*cheapest;

	set_moves_to_top(a);
	set_moves_to_top(b);
	find_and_set_target(a, b);
	set_push_price(b);
	cheapest = find_cheapest(b);
	return (cheapest);
}

void	move(t_node **a, t_node **b, t_node *cheapest)
{
	double_moves(a, b, cheapest);
	single_moves(a, b, cheapest);
	push(b, a, 'a');
}
