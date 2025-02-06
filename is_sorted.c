/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_sorted.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhelbig <jhelbig@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/06 11:18:08 by jhelbig           #+#    #+#             */
/*   Updated: 2025/02/06 13:04:54 by jhelbig          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

bool	is_sorted(t_node **a)
{
	t_node	*tmp;

	tmp = *a;
	while (tmp && tmp->next)
	{
		if (tmp->value > tmp->next->value)
			return (NO);
		tmp = tmp->next;
	}
	return (YES);
}
