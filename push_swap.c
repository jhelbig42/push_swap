#include "push_swap.h"

int main(int argc, char **argv)
{
    t_node  *a;
    t_node  *b;

    a = NULL;
    b = NULL;
    if (argc >= 2)
    {
        if (argc == 2)
            argv = ft_split(argv[1], ' ');
        a = create_stack(&a, argv);
    }
    else
        ft_putstr_fd("Error: wrong arguments\n", 1);
    
    //testing
    while(a)
    {
        ft_printf("value: %d\n", a->value);
        a = a->next;
    }
}