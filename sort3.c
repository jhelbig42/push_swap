#include "push_swap.h"

void    sort3(t_node **stack)
{
    t_node  *tmp;

    tmp = *stack;
    if (tmp->value < tmp->next->value)
    {
        if (tmp->value < tmp->next->next->value)
        {
            swap(stack);
            rotate(stack);
        }
        else
            reverse_rotate(stack);
    }
    else
    {
        if(tmp->next->value < tmp->next->next->value)
        {
            if (tmp->value > tmp->next->next->value)
                rotate(stack);
            else
                swap(stack);
        }
        else
        {
            rotate(stack);
            swap(stack);
        }
    }
}