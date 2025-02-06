/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhelbig <jhelbig@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/06 11:19:04 by jhelbig           #+#    #+#             */
/*   Updated: 2025/02/06 12:06:48 by jhelbig          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//swap
void	swap(t_node **stack, char print)
{
	t_node	*tmp_2nd;

	if (ft_stack_size(*stack) < 2)
		return ;
	tmp_2nd = (*stack)->next;
	(*stack)->next = (*stack)->next->next;
	ft_node_add_front(stack, tmp_2nd);
	if (print == 'a' || print == 'b')
		ft_printf("s%c\n", print);
	return ;
}

//rotate
void	rotate(t_node **stack, char print)
{
	t_node	*tmp_1st;

	if (ft_stack_size(*stack) < 2)
		return ;
	tmp_1st = *stack;
	*stack = tmp_1st->next;
	tmp_1st->next = NULL;
	ft_node_add_back(stack, tmp_1st);
	if (print == 'a' || print == 'b')
		ft_printf("r%c\n", print);
}

//reverse rotate - get last and add to front
// next of second last is NULL then
void	reverse_rotate(t_node **stack, char print)
{
	t_node	*tmp;
	t_node	*last;

	if (ft_stack_size(*stack) < 2)
		return ;
	tmp = *stack;
	while (tmp->next != NULL && tmp->next->next != NULL)
		tmp = tmp->next;
	last = tmp->next;
	tmp->next = NULL;
	ft_node_add_front(stack, last);
	if (print == 'a' || print == 'b')
		ft_printf("rr%c\n", print);
}

//push
void	push(t_node **from, t_node **to, char print)
{
	t_node	*pushed;

	pushed = *from;
	*from = (*from)->next;
	pushed->next = NULL;
	ft_node_add_front(to, pushed);
	if (print == 'a' || print == 'b')
		ft_printf("p%c\n", print);
}
