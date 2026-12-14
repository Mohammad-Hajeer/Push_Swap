#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

typedef struct s_node
{
    int value;
    struct s_node *next;
    struct s_node *prev;
}   t_node;

typedef struct s_stack
{
    t_node *top;
    t_node *bottom;
    int size;
}   t_stack;
void push(t_stack *stack,int val);
t_node *new_node(int value);
void init_stack(t_stack *stack);
void pop(t_stack *stack);
#endif