
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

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



#endif