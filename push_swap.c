#include "push_swap.h"

void    push_swap(t_node **a, t_node **b)
{
    size_t  len_a;
    t_node  *cheapest;
    t_node  *smallest_a;
    // push everything but 3 into b, or until a is sorted
    len_a = ft_stack_size(*a);
    while (len_a-- > 3 && is_sorted(a) == no)
        push(a, b, 'b');
    sort3(a);
    set_nodes(a, b);
    //ft_printf("after sort3:\n");
    //test_print(a, b);
    while(*b)
    {
        cheapest = set_nodes(a, b);
        move(a, b, cheapest);
        //test_print(a, b);
    }
    //sorted but a not in right place
    //figure out how to rotate in which direction
    set_moves_to_top(a);
    //test_print(a, b);
    smallest_a = find_smallest(a);
    //ft_printf("smallest a value: %d\n", smallest_a->value);
    while (!is_sorted(a))
    {
        if (smallest_a->moves_to_top > 0)
            rotate(a, 'a');
        else if (smallest_a->moves_to_top < 0)
        {
            reverse_rotate(a, 'a');
            smallest_a->moves_to_top++;    
        }
    }
    //test_print(a, b);
}
t_node    *set_nodes(t_node **a, t_node **b)
{
    t_node *cheapest;

    set_moves_to_top(a);
    set_moves_to_top(b);
    find_and_set_target(a, b);
    set_push_price(b);
    cheapest = find_cheapest(b);
    
    return (cheapest);
}
void    move(t_node **a, t_node **b, t_node *cheapest)
{
    //double_moves(a, b, cheapest);
    single_moves(a, b, cheapest);
    push(b, a, 'a');   
}
