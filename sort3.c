#include "push_swap.h"

void    sort3(t_node **stack)
{
    if ((*stack)->value < (*stack)->next->value && (*stack)->next->value < (*stack)->next->next->value)
        return ;
    else if ((*stack)->value < (*stack)->next->value && (*stack)->value < (*stack)->next->next->value && (*stack)->next->value > (*stack)->next->next->value)
    {
        swap(stack, 'a');
        rotate(stack, 'a');
        
    }
    else if ((*stack)->value > (*stack)->next->value && (*stack)->value < (*stack)->next->next->value && (*stack)->next->value < (*stack)->next->next->value)
    {
        swap(stack, 'a');
    }
    else if ((*stack)->value < (*stack)->next->value && (*stack)->value > (*stack)->next->next->value && (*stack)->next->value > (*stack)->next->next->value)
    {
        reverse_rotate(stack, 'a');
    }
    else if ((*stack)->value > (*stack)->next->value && (*stack)->value > (*stack)->next->next->value && (*stack)->next->value < (*stack)->next->next->value)
    {
        rotate(stack, 'a');
    }
    else if ((*stack)->value > (*stack)->next->value && (*stack)->value > (*stack)->next->next->value && (*stack)->next->value > (*stack)->next->next->value)
    {
        swap(stack, 'a');
        reverse_rotate(stack, 'a');
    }
}
