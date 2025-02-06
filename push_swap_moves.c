/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_moves.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhelbig <jhelbig@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/06 11:20:31 by jhelbig           #+#    #+#             */
/*   Updated: 2025/02/06 13:22:36 by jhelbig          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	single_moves_a(t_node **a, t_node *cheapest)
{
	while (cheapest->target->moves_to_top != 0)
	{
		if (cheapest->target->moves_to_top > 0)
		{
			rotate(a, 'a');
			cheapest->target->moves_to_top--;
		}
		else if (cheapest->target->moves_to_top < 0)
		{
			reverse_rotate(a, 'a');
			cheapest->target->moves_to_top++;
		}
	}
}

void	single_moves_b(t_node **b, t_node *cheapest)
{
	while (cheapest->moves_to_top != 0)
	{
		if (cheapest->moves_to_top > 0)
		{
			rotate(b, 'b');
			cheapest->moves_to_top--;
		}
		else if (cheapest->moves_to_top < 0)
		{
			reverse_rotate(b, 'b');
			cheapest->moves_to_top++;
		}
	}
}

void	single_moves(t_node **a, t_node **b, t_node *cheapest)
{
	single_moves_b(b, cheapest);
	single_moves_a(a, cheapest);
}

void	double_moves(t_node **a, t_node **b, t_node *cheapest)
{
	if (cheapest->moves_to_top >= 0 && cheapest->target->moves_to_top >= 0)
	{
		while (cheapest->moves_to_top > 0 && cheapest->target->moves_to_top > 0)
		{
			rr(a, b);
			cheapest->moves_to_top--;
			cheapest->target->moves_to_top--;
		}
	}
	else if (cheapest->moves_to_top <= 0 && cheapest->target->moves_to_top <= 0)
	{
		while (cheapest->moves_to_top < 0 && cheapest->target->moves_to_top < 0)
		{
			rrr(a, b);
			cheapest->moves_to_top++;
			cheapest->target->moves_to_top++;
		}
	}
}
