/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhelbig <jhelbig@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/06 11:18:50 by jhelbig           #+#    #+#             */
/*   Updated: 2025/02/06 13:05:09 by jhelbig          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_node	*a;
	t_node	*b;

	a = NULL;
	b = NULL;
	if (argc >= 2)
	{
		if (argc == 2)
			argv = ft_split(argv[1], ' ');
		a = create_stack(&a, argv);
		if (is_sorted(&a) == NO)
		{
			if (ft_stack_size(a) == 2)
				swap(&a, 'a');
			else if (ft_stack_size(a) == 3)
				sort3(&a);
			else
				push_swap(&a, &b);
		}
	}
	else
		return (0);
	clean_up_main(&a, &b, argv);
}
