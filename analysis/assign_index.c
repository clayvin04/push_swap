#include "stack.h"

void assign_index(t_stack *a)
{
    t_node *cur;
    t_node *run;
    
    if (!a || !a->top)
        return;
    cur = a->top;
     

    
    while (cur)
    {
        cur->index = 0;    
        run = a->top;
        while (run)
        {
            if(run->value < cur->value)
                cur->index +=1;
            run = run->next;
        }
        cur = cur->next;
        
    }
    

}