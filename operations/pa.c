#include "stack.h"

void pa(t_stack *a, t_stack *b)
{
    t_node *cro;
    t_node *prv;

    if (!a || !b || !b->top)
        return;

    prv = b->top;
    cro = b->top->next;

    prv->next = a->top;
    b->top = cro;
    a->top = prv;

    a->size++;
    b->size--;
}