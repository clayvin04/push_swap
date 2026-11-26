#include "stack.h"

void rra(t_stack *a)
{
    t_node *last;
    
    t_node *prev;
    
    if (!a || !a->top || !a->top->next)
        return;

    last = a->top;
    
    while (last->next->next)
    {
        last = last->next;
        
    }
    prev = last;
    last = prev->next;
    last->next = a->top;
    a->top = last;
    prev->next = NULL;
    
}