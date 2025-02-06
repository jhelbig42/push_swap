#include "push_swap.h"

void    single_moves(t_node **a, t_node **b, t_node *cheapest)
{
    while (cheapest->moves_to_top != 0)
    {
        if (cheapest->moves_to_top > 0)
        {
            rotate(b, 'b');
            cheapest->moves_to_top--;
        }
        else if (cheapest->moves_to_top < 0)
        {
            reverse_rotate(b, 'b');
            cheapest->moves_to_top++;
        }
    }
    while (cheapest->target->moves_to_top != 0)
    {
        if (cheapest->target->moves_to_top > 0)
        {
            rotate(a, 'a');
            cheapest->target->moves_to_top--;
        }
        else if (cheapest->target->moves_to_top < 0)
        {
            reverse_rotate(a, 'a');
            cheapest->target->moves_to_top++;
        }
    }
}

void    double_moves(t_node **a, t_node **b, t_node *cheapest)
{
    if (cheapest->moves_to_top >= 0 && cheapest->target->moves_to_top >= 0)
    {    
        while (cheapest->moves_to_top > 0 && cheapest->target->moves_to_top >0)
        {
            rr(a, b);
            cheapest->moves_to_top--;
            cheapest->target->moves_to_top--;
        }
    }
    else if (cheapest->moves_to_top <= 0 && cheapest->target->moves_to_top <= 0)
    {    
        while (cheapest->moves_to_top < 0 && cheapest->target->moves_to_top < 0)
        {
            rrr(a, b);
            cheapest->moves_to_top++;
            cheapest->target->moves_to_top++;
        }
    }
}
