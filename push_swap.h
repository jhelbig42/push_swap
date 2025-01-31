
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <string.h> // for NULL
# include <stdio.h> // to be REMOVED
# include <stdlib.h>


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

//create_stack.c
t_node	*create_stack(t_node **stack, char **argv);



#endif