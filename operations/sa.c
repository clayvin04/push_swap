#include "stack.h"

void sa(t_stack *head)
{
    t_node *frist;
    t_node *second;
    t_node *third;

    if(!head || !head->top || !head->top->next )
        return;
    
    frist = head->top;
    second = head->top->next;
    third = second->next;

    frist->next = third;
    second->next = frist;
    head->top = second;


}