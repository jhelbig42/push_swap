#include "push_swap.h"

//swap
void    swap(t_node **stack)
{
    t_node *tmp_2nd;

    if (ft_stack_size(*stack) < 2)
        return ;
    tmp_2nd = (*stack)->next;
    (*stack)->next = (*stack)->next->next;
    ft_node_add_front(stack, tmp_2nd);
    return ;
}
//rotate
void    rotate(t_node **stack)
{
    t_node *tmp_1st;
    if (ft_stack_size(*stack) < 2)
        return ;
    tmp_1st = *stack;
    *stack = tmp_1st->next;
    tmp_1st->next = NULL;
    ft_node_add_back(stack, tmp_1st);
}
//reverse rotate - get last and add to front
// next of second last is NULL then
void    reverse_rotate(t_node **stack)
{
    t_node  *tmp;
    t_node  *last;

    if (ft_stack_size(*stack) < 2)
        return ;
    tmp = *stack;
    while (tmp->next != NULL && tmp->next->next != NULL)
        tmp = tmp->next;
    last = tmp->next;
    tmp->next = NULL;
    ft_node_add_front(stack, last);
}
//push
void    push(t_node **from, t_node **to)
{
    t_node  *pushed;

    pushed = *from;
    pushed->next = NULL;
    *from = (*from)->next;
    ft_node_add_front(to, pushed);
}