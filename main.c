#include "push_swap.h"
#include <stddef.h>
#include <stdio.h>

int main(void)
{
    t_stack a;

    init_stack(&a);
    printf("Size = %d\n", a.size);
    push(&a, 10);
    printf("Size = %d\n", a.size);
    push(&a, 20);
    push(&a, 30);
    printf("Size = %d\n", a.size);
    pop(&a);
    pop(&a);
    printf("Size = %d\n", a.size);
    return (0);
}