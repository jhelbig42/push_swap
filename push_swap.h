
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <string.h> // for NULL
# include <stdio.h> // to be REMOVED
# include <stdlib.h>
# include <stdbool.h>

# define yes true
# define no false

typedef struct s_node
{
    int             value;
    int             final_position;
    int             current_position;
    struct s_node   *next;

} t_node;

// errors.c
void    wrong_input(void);

//atoi
int	ft_long_atoi(const char *nptr);

//sort3.c
void    sort3(t_node **stack);

//is_sorted.c
bool    is_sorted(t_node **a);

//create_stack.c
t_node	*create_stack(t_node **stack, char **argv);

//clean_up
void    free_stack(t_node **stack);

//list_utils.c
t_node	*ft_new_node(int value);
t_node	*ft_last_node(t_node *stack);
void	ft_node_add_back(t_node **stack, t_node *new);
int     ft_stack_size (t_node *lst);
void	ft_node_add_front(t_node **list, t_node *new);

//operations.c
void    swap (t_node **stack);
void    rotate(t_node **stack);
void    reverse_rotate(t_node **stack);
void    push(t_node **from, t_node **to);

#endif