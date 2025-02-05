#include "push_swap.h"

t_node    *find_cheapest(t_node **stack)
{
    t_node  *cheapest;
    t_node  *tmp;

    tmp = *stack;
    cheapest = tmp;
    while(tmp)
    {
        if (tmp->push_price < cheapest->push_price)
            cheapest = tmp;
        tmp = tmp->next;
    }
    return (cheapest);
}
void    set_push_price(t_node **stack)
{
    t_node  *tmp;

    tmp = *stack;
    while (tmp)
    {
        if (tmp->moves_to_top >= 0 && tmp->target->moves_to_top >= 0)
        {    // dann ist es die groessere beider Zahlen
            if (tmp->moves_to_top > tmp->target->moves_to_top)
                tmp->push_price = tmp->moves_to_top;
            else
                tmp->push_price = tmp->target->moves_to_top;
        }
        else if (tmp->moves_to_top <= 0 && tmp->target->moves_to_top <= 0)
        {    // dann ist es die der Betrag der kleineren beider Zahlen
            if (tmp->moves_to_top < tmp->target->moves_to_top)
                tmp->push_price = (-1) * (tmp->moves_to_top);
            else
                tmp->push_price = (-1) * (tmp->target->moves_to_top);
        }
        else// eine drueber und eine drunter - dann ist es die Summe der Betraege
            tmp->push_price = abs(tmp->moves_to_top) + abs(tmp->target->moves_to_top); 
        tmp = tmp->next;
    }
}
t_node  *find_smallest(t_node **stack)
{
    t_node  *tmp;
    t_node  *smallest;

    tmp = *stack;
    smallest = *stack;
    while (tmp)
    {
        if (tmp->value < smallest->value)
            smallest = tmp;
        tmp = tmp->next;
    }
    return (smallest);
}

//muss fuer alle Nodes in b gefunden werden in a
void    find_and_set_target(t_node **a, t_node **b)
{
    t_node *tmp_a;
    t_node  *tmp_b;
    int     target_value;
    //wir gehen durch komplett a durch
    tmp_b = *b;
    while(tmp_b)
    {
        tmp_a = *a;
        target_value = INT_MAX;
        while (tmp_a)
        {
            //wir suchen den kleinsten der Werte, die gr0esser sind als b->value
            if (tmp_a->value > tmp_b->value && tmp_a->value < target_value)
            {
                tmp_b->target = tmp_a;
                target_value = tmp_a->value;
            }
            tmp_a = tmp_a->next;
        }
        // wenn wir keinen groesseren Wert gefunden haben, suchen wir den allgemein kleinsten
        if (target_value == INT_MAX)
            tmp_b->target = find_smallest(a);
        tmp_b = tmp_b->next;
    }
    //suchen den kleinsten groeseren Value
    //oder: generell den kleinsten, falls es keinen groesseren Value gibt
}

void    set_moves_to_top(t_node **stack)
{
    int     len;
    int     middle;
    int     price;
    t_node  *tmp;

    tmp = *stack;
    len = ft_stack_size(*stack);
    if (len % 2 == 0)
        middle = len / 2;
    else
        middle = len / 2 + 1;
    price = 0;
    while (price < middle)
    {
        tmp->moves_to_top = price;
        price++;
        tmp = tmp->next;
    }
    price = 0 - len + middle;
    while (price < 0)
    {
        tmp->moves_to_top = price;
        price++;
        tmp = tmp->next;
    }
}
