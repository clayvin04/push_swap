#include "stack.h"

void pb(t_stack *a, t_stack *b)
{
    t_node *cro;
    t_node *prv;

    if (!a || !b || !a->top)
        return;

    prv = a->top;
    cro = a->top->next;

    prv->next = b->top;
    a->top = cro;
    b->top = prv;

    a->size--;
    b->size++;
}