/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhelbig <jhelbig@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/06 11:20:16 by jhelbig           #+#    #+#             */
/*   Updated: 2025/02/06 13:21:22 by jhelbig          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <string.h> // for NULL
# include <stdio.h> // to be REMOVED
# include <stdlib.h>
# include <stdbool.h>

# define YES true
# define NO false

typedef struct s_node
{
	int				value;
	int				moves_to_top;
	int				push_price;
	bool			cheapest;
	struct s_node	*target;
	struct s_node	*next;
}	t_node;

//test_print
void	test_print(t_node **stack, t_node **b);

//atoi
int		ft_long_atoi(const char *nptr, char **stackrgv, t_node **stack);

//sort3.c
void	sort3(t_node **stack);

//is_sorted.c
bool	is_sorted(t_node **stack);

//create_stack.c
t_node	*create_stack(t_node **stack, char **stackrgv);
void	check_double_entry(t_node **stack, char **stackrgv);

//clean_up
void	wrong_input(char **stackrgv, t_node **stack);
void	free_stack(t_node **stack);
void	clean_up_main(t_node **stack, t_node **b, char **stackrgv);
void	free_argv(char **stackrgv);

//list_utils.c
t_node	*ft_new_node(int value);
t_node	*ft_last_node(t_node *stack);
void	ft_node_add_back(t_node **stack, t_node *new);
int		ft_stack_size(t_node *lst);
void	ft_node_add_front(t_node **list, t_node *new);

//operations.c
void	swap(t_node **stack, char print);
void	rotate(t_node **stack, char print);
void	reverse_rotate(t_node **stack, char print);
void	push(t_node **from, t_node **to, char print);

//operations2.c
void	ss(t_node **stack, t_node **b);
void	rr(t_node **stack, t_node **b);
void	rrr(t_node **stack, t_node **b);

//push_swap.c
void	push_swap(t_node **stack, t_node **b);
t_node	*set_nodes(t_node **stack, t_node **b);
void	move(t_node **stack, t_node **b, t_node *cheapest);

//push_swap_moves.c
void	single_moves_a(t_node **stack, t_node *cheapest);
void	single_moves_b(t_node **b, t_node *cheapest);
void	single_moves(t_node **stack, t_node **b, t_node *cheapest);
void	double_moves(t_node **stack, t_node **b, t_node *cheapest);

//push_swap_utils.c
void	set_moves_to_top(t_node **stack);
void	find_and_set_target(t_node **stack, t_node **b);
t_node	*find_smallest(t_node **stack);
void	set_push_price(t_node **stack);
t_node	*find_cheapest(t_node **stack);

#endif
