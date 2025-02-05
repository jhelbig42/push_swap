#include "push_swap.h"
void    free_stack(t_node **stack)
{
    t_node  *tmp;
    if (stack == NULL)
        return ;
    while (*stack)
    {
        tmp = *stack;
        *stack = (*stack)->next;
        free(tmp);
    }
}

void    clean_up_main(t_node **a, t_node **b, char **argv)
{
    int     i;

    free_stack(a);
    free_stack(b);
    i = 1;
    if (argv[0][0] == 'y')
    {
        while(argv[i])
        {
            free(argv[i]);
            i++;
        }
        free(argv);
    }
}
