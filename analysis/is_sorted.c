#include "stack.h"


int is_sorted(t_stack *a)
{
    t_node *cur;
    if(!a)
        retuen(1);
    cur = a->top;

    while (cur)
    {
        if(cur->next && cur->value > cur->next->value)
            return(0);
        cur = cur->next;
    }
    return(1);
}