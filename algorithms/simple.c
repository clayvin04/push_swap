#include "stack.h"

t_node  *find_min(t_stack *a)
{
    t_node *cur;
    t_node *min;
    if(!a || !a->top)
        return(NULL);
    cur = a->top;
    min = cur;
    
    while (cur)
    {
        if(min->index > cur->index)
            min = cur;
        cur = cur->next;
    }
    return(min);
    

}

int     get_min_position(t_stack *a, t_node *min)
{
    t_node *cur;
    int position;

    if (!a || !a->top || !min)
        return (-1);

    position = 0;
    cur = a->top;

    while (cur)
    {
        if(cur == min)
            return(position);
        else
            position++;
        cur = cur->next;
        
    }
    return(position);
}

void    bring_min_to_top(t_stack *a, int position)
{
    int n;
    if (!a || !a->top)
        return ;

    if (position <= a->size / 2)
    {
        while (position > 0)
        {
            ra(a);
            position--;
        }   
    }
    else
    {
        n = a->size - position;
        while (n > 0)
        {
            rra(a);
            n--;
        }   
        
    }
}

void    selection_sort(t_stack *a, t_stack *b)
{

}