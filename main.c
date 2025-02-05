#include "push_swap.h"

void    test_print(t_node **a, t_node **b)
{
    //testing
    ft_printf("len_a: %d\n", ft_stack_size(*a));
    t_node *test_a;
    test_a = *a;
    while(test_a)
    {
        ft_printf("a - value: %d - price: %d\n", test_a->value, test_a->moves_to_top);
        test_a = test_a->next;
    }

    ft_printf("len_b: %d\n", ft_stack_size(*b));
    t_node *test_b;
    test_b = *b;
    while(test_b)
    {
        ft_printf("b - value: %d - moves_to_top: %d - push_price: %d\n", 
                        test_b->value, 
                        test_b->moves_to_top,
                        test_b->push_price);
        test_b = test_b->next;
    }
}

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
        //test_print(&a, &b);
        if (is_sorted(&a) == no)
        {
            if (ft_stack_size(a) == 2)
                swap(&a, 'a');
            else if (ft_stack_size(a) == 3)
                sort3(&a);
            else
                push_swap(&a, &b);
        }
    }
    else
        ft_putstr_fd("Error\n", 2);
    //test_print(&a, &b);
    clean_up_main(&a, &b, argv);
}
