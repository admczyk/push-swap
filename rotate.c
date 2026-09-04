#include "push_swap.h"

t_stack *rotate(t_stack *stack)
{
    t_stack *temp;
    t_stack *head;
    t_stack *last;

    if (stack_size(stack) > 1)
    {
        head = stack;
        last = last_node(head);
        last->next = create_new_node(head->num);
        temp = head;
        head = head->next;
        free_node(temp);
    }
    return (head);
}

/*
    Shift up all elements of stack A by one.
    The first element becomes the last one.
*/
t_all *ra(t_all *strct)
{
    strct->A = rotate(strct->A);
    return (strct);
}

/*
    Shift up all elements of stack B by one.
    The first element becomes the last one.
*/
t_all *rb(t_all *strct)
{
    strct->B = rotate(strct->B);
    return (strct);
}

/*
    Does rotate_a() and rotate_b() at the same time.
*/
t_all *rr(t_all *strct)
{
    strct->A = rotate(strct->A);
    strct->B = rotate(strct->B);
    return (strct);
}