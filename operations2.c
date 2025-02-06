/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhelbig <jhelbig@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/06 11:19:42 by jhelbig           #+#    #+#             */
/*   Updated: 2025/02/06 11:35:59 by jhelbig          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ss(t_node **a, t_node **b)
{
	swap(a, 'c');
	swap(b, 'c');
	ft_printf("ss\n");
}

void	rr(t_node **a, t_node **b)
{
	rotate(a, 'c');
	rotate(b, 'c');
	ft_printf("rr\n");
}

void	rrr(t_node **a, t_node **b)
{
	reverse_rotate(a, 'c');
	reverse_rotate(b, 'c');
	ft_printf("rrr\n");
}
