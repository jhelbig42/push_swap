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
        //TO DO : double entries
        if (is_sorted(&a) == no)
        {
             if (ft_stack_size(a) == 2)
                 swap(&a);
             // else if (ft_stack_size(a) == 3)
             //     tiny_sort(&a);
             // else
             //     push_swap(a,b);
        }
    }
    else
        ft_putstr_fd("Error: wrong arguments\n", 1);
    
    //testing
    while(a)
    {
        ft_printf("value: %d\n", a->value);
        a = a->next;
    }
    swap(&a);
    while(a)
    {
        ft_printf("value: %d\n", a->value);
        a = a->next;
    }

}