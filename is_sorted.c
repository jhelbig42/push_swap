#include "push_swap.h"

bool    is_sorted(t_node **a)
{
    while (*a && (*a)->next)
    {
        if ((*a)->value > (*a)->next->value)
            return (no);
        *a = (*a)->next;
    }
    return (yes);
}