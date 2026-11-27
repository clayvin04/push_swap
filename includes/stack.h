#ifndef STACK_H
# define STACK_H

#include<stdlib.h>

typedef struct s_node
{
    int             value;
    int             index;
    struct s_node   *next;
}t_node;



typedef struct s_stack
{
    t_node  *top;
    int     size;
}  t_stack;
_stack;

#endif