#include "push_swap.h"

/*
    Take the first element at the top of B and put it at the top of A.
    Do nothing if B is empty.
*/
t_all *pa(t_all *strct)
{
    t_stack *pop_stack;
    t_stack *push_stack;
    t_stack *node;
    
    pop_stack = strct->B;
    push_stack = strct->A;

    if (stack_size(pop_stack) > 0)
    {
        node = pop_stack;
        add_node_front(&push_stack, create_new_node(node->num));
        pop_stack = pop_stack->next;
        strct->A = push_stack;
        strct->B = pop_stack;
    }
    return (strct);
}

/*
    Take the first element at the top of A and put it at the top of B.
    Do nothing if A is empty.
*/
t_all *pb(t_all *strct)
{
    t_stack *pop_stack;
    t_stack *push_stack;
    t_stack *node;
    
    pop_stack = strct->A;
    push_stack = strct->B;

    if (stack_size(pop_stack) > 0)
    {
        node = pop_stack;
        add_node_front(&push_stack, create_new_node(node->num));
        pop_stack = pop_stack->next;
        strct->B = push_stack;
        strct->A = pop_stack;
    }
    return (strct);
}
