#include "push_swap.h"

void    sort3(t_node **stack)
{
    if ((*stack)->value < (*stack)->next->value)
    {
        if ((*stack)->value < (*stack)->next->next->value)
        {
            swap(stack,'a');
            rotate(stack, 'a');
        }
        else
            reverse_rotate(stack, 'a');
    }
    else
    {
        if((*stack)->next->value < (*stack)->next->next->value)
        {
            if ((*stack)->value > (*stack)->next->next->value)
                rotate(stack, 'a');
            else
                swap(stack, 'a');
        }
        else
        {
            rotate(stack, 'a');
            swap(stack, 'a');
        }
    }
}
