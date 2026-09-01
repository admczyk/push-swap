#include "push_swap.h"
#include "stack.c"
#include "swap.c"
#include "rotate.c"
#include "disorder_metric.c"

int main()
{
    /*
        ============
        STACK VALUES
        ============
    */
    int tabA[5] = {5, 4, 3, 1, 2};
    int tabB[2] = {10, 20};

    t_stack *new_node = NULL;

    t_stack *A = NULL;
    t_stack *B = NULL;

    /*
        =====================
        LOOP CREATING STACK A
        =====================
    */
    int i = 0;
    while (i < 5)
    {
        new_node = create_new_node(tabA[i]);
        add_node_front(&A, new_node);
        i++;
    }

    /*
        =====================
        LOOP CREATING STACK B
        =====================
    */
    // int j = 0;
    // while (j < 2)
    // {
    //     new_node = create_new_node(tabB[j]);
    //     add_node_front(&B, new_node);
    //     j++;
    // }

    print_stack(A);
    printf("Stack A\n\n");
    print_stack(B);
    printf("Stack B\n\n");
    // printf("Stack A size: %d\n", (int)stack_size(A));
    // printf("Stack B size: %d", (int)stack_size(B));

    // ss(&A, &B);
    // print_stack(A);
    // printf("Stack A\n\n");
    // print_stack(B);
    // printf("Stack B\n\n");

    // rotate(&A);
    // print_stack(A);
    // printf("Stack A\n\n");
    // printf("Stack A size: %d\n", (int)stack_size(A));

    // printf("%.3lf", compute_disorder(A));
}