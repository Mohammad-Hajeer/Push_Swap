#include "push_swap.h"
#include <stdlib.h>

void init_stack(t_stack *stack)
{
    stack->top = NULL;
    stack->bottom = NULL;
    stack->size = 0;
}

t_node *new_node(int val)
{
    t_node *node;

    node = malloc(sizeof(t_node));
    if(!node)
        return (NULL);
    node->value = val;
    node->next = NULL;
    node->prev = NULL;
    return (node);
}
void push(t_stack *stack,int val)
{
    t_node *node;

    node = new_node(val);
    if(!node)
        return ;
    if(!stack->top)
    {
        stack->bottom=node;
    }
    else
    {
        node->next = stack->top;
        stack->top->prev=node;
    }
    stack->top= node;
    stack->size++;
}
void pop(t_stack *stack)
{
    t_node *t;
    
    if(!stack->top)
        return ;
    t = stack->top;
    stack->top=stack->top->next;
    if(!stack->top)
        stack->bottom=NULL;
    else
        stack->top->prev=NULL;
    free(t);
    stack->size--;
}