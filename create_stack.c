/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhelbig <jhelbig@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 10:16:22 by jhelbig           #+#    #+#             */
/*   Updated: 2025/02/03 09:32:19 by jhelbig          ###   ########.fr       */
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
	return(*stack);
}


