#include "push_swap.h"

bool    is_sorted(t_node **a)
{
    t_node  *head;

    head = *a;
    while (head && head->next)
    {
        if (head->value > head->next->value)
            return (no);
        head = head->next;
    }
    return (yes);
}