#include "stack.h"

void ra(t_stack *a)
{
    t_node *first;
    t_node *last;
    t_node *tmp;

    if(!a || !a->top || !a->top->next)
        return;

    first = a->top;
    last = a->top;
    tmp = first->next;
    while (last->next)
    {
        last = last->next;
    }
    a->top = tmp; 
    last->next = first;
    first->next = NULL;

}