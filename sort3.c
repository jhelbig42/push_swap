#include "push_swap.h"

void    sort3(t_node **stack)
{
    //[1 2 3]
    if ((*stack)->value < (*stack)->next->value && (*stack)->next->value < (*stack)->next->next->value)
        return ;
    //[1 3 2]   1 < 3                               1 < 2                                           3 > 2
    else if ((*stack)->value < (*stack)->next->value && (*stack)->value < (*stack)->next->next->value && (*stack)->next->value > (*stack)->next->next->value)
    {
        rotate(stack, 'a');
        swap(stack, 'a');
    }
    //[2 1 3]       2>1                             2<3                                                 1<3
    else if ((*stack)->value > (*stack)->next->value && (*stack)->value < (*stack)->next->next->value && (*stack)->next->value < (*stack)->next->next->value)
    {
        swap(stack, 'a');
    }
    //[2 3 1]      2 < 3                             2>1                                                 3>1
    else if ((*stack)->value < (*stack)->next->value && (*stack)->value > (*stack)->next->next->value && (*stack)->next->value > (*stack)->next->next->value)
    {
        rotate(stack, 'a');
    }
    //[3 1 2]            3 > 1                            3>2                                                 1<2
    else if ((*stack)->value > (*stack)->next->value && (*stack)->value > (*stack)->next->next->value && (*stack)->next->value < (*stack)->next->next->value)
    {
        reverse_rotate(stack, 'a');
    }
    //[3 2 1]          3 > 2                            3>1                                                 2 >1
    else if ((*stack)->value > (*stack)->next->value && (*stack)->value > (*stack)->next->next->value && (*stack)->next->value > (*stack)->next->next->value)
    {
        swap(stack, 'a');
        reverse_rotate(stack, 'a');
    }
}
