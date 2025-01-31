/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhelbig <jhelbig@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 10:11:02 by jhelbig           #+#    #+#             */
/*   Updated: 2025/01/14 10:47:36 by jhelbig          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>


//stacknode
typedef struct s_stack_node
{
	int				value;
	s_stack_node	*next;	
} t_stack_node

//stack
typedef struct s_stack
{
	stack_node	*top;
	char		*name;
}	t_stack;


