#include "stack.h"

double compute_disorder(t_stack *a)
{
    t_node *cur;
    t_node *run;
    int mistakes;
    int total;
    double disorder;
    
    total = 0;
    mistakes = 0;

    cur = a->top;

    while (cur)
    {
        run = cur->next;
        while (run)
        {
            if(cur->index > run->index)
                mistakes++;
            run = run->next;
            total++;

        }
        
        cur = cur->next;
    }

    disorder = (double)mistakes / total;

    return(disorder);
    


}