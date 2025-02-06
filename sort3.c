/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort3.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhelbig <jhelbig@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/06 11:20:58 by jhelbig           #+#    #+#             */
/*   Updated: 2025/02/06 13:23:43 by jhelbig          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort3(t_node **stack)
{
	int	a;
	int	b;
	int	c;

	a = (*stack)->value;
	b = (*stack)->next->value;
	c = (*stack)->next->next->value;
	if (a < b && b < c)
		return ;
	else if (a < b && a < c && b > c)
	{
		swap(stack, 'a');
		rotate(stack, 'a');
	}
	else if (a > b && a < c && b < c)
		swap(stack, 'a');
	else if (a < b && a > c && b > c)
		reverse_rotate(stack, 'a');
	else if (a > b && a > c && b < c)
		rotate(stack, 'a');
	else if (a > b && a > c && b > c)
	{
		swap(stack, 'a');
		reverse_rotate(stack, 'a');
	}
}
