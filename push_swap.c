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
            else if (ft_stack_size(a) == 3)
                sort3(&a);
            // else
            //      push_swap(a,b);
        }
       
    }
    else
        ft_putstr_fd("Error: wrong arguments\n", 1);
    
    //testing
    ft_printf("len: %d\n", ft_stack_size(a));
    t_node *test;
    test = a;
    while(test)
    {
        ft_printf("value: %d\n", test->value);
        test = test->next;
    }
    free_stack(&a);
}