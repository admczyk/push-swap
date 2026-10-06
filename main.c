/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 15:56:34 by kadamczy          #+#    #+#             */
/*   Updated: 2026/09/11 17:27:15 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "stack.c"
#include "swap.c"
#include "push.c"
#include "rotate.c"
#include "rev_rotate.c"
#include "disorder_metric.c"
#include "complex_algorithm.c"

int	main()
{
    /*
        ============
        STACK VALUES
        ============
    */
    //int tabA[9] = {19, 17, 15, 12, 16, 18, 4, 11, 13};
    //int tabA[8] = {-3, -111, 0, 10, 88, 22, 67, 7};
    //int tabA[7] = {1, 3, 2, 4, 5, 6, 0};
    //int tabB[2] = {10, 20};

    int tabA[20] = {
        -2147483648,  // INT_MIN
            2147483647,  // INT_MAX
                    0,  // Zero
                    -1,  // Blisko zera (ujemna)
                    1,  // Blisko zera (dodatnia)
        -2147483647,  // INT_MIN + 1
            2147483646,  // INT_MAX - 1
        -1000000000,  // Duża ujemna
            1000000000,  // Duża dodatnia
                -10000,  // Średnia ujemna
                10000,  // Średnia dodatnia
                -42,  // Mała ujemna
                    42,  // Mała dodatnia
                    -2,  // Bardzo mała ujemna
                    2,   // Bardzo mała dodatnia
                    -5,  // Dodatkowy punkt ujemny
                    5,  // Dodatkowy punkt dodatni
        -1000000001,  // Blisko dużej ujemnej
            1000000001,  // Blisko dużej dodatniej
        -1073741824   // INT_MIN / 2 (połowa zakresu ujemnego)
        };

    t_all *test;

    test = malloc(sizeof(t_all));
    if (test == NULL)
        return (1);

    test->A = NULL;
    test->B = NULL;
    test->next = NULL;

    t_stack *new_node = NULL;

    /*
        =====================
        LOOP CREATING STACK A
        =====================
    */
    int i = 0;
    while (i < 20)
    {
        new_node = create_new_node(tabA[i]);
        add_node_back(&test->A, new_node);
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
    //     add_node_back(&test->B, new_node);
    //     j++;
    // }

    print_stack(&test->A);
    printf("Stack A\n\n");
    print_stack(&test->B);
    printf("Stack B\n\n");
    // printf("Stack A size: %d\n", (int)stack_size(A));
    // printf("Stack B size: %d", (int)stack_size(B));

    // ss(&test->A, &test->B);
    // print_stack(&test->A);
    // printf("Stack A\n\n");
    // print_stack(&test->B);
    // printf("Stack B\n\n");

    // ra(test);
    // print_stack(&test->A);
    // printf("Stack A\n\n");
    // printf("Stack A size: %d\n", (int)stack_size(test->A));

    // rb(test);
    // print_stack(&test->B);
    // printf("Stack B\n\n");
    // printf("Stack B size: %d\n", (int)stack_size(test->B));

    // pb(test);
    // pb(test);
    // pb(test);
    // print_stack(&test->A);
    // printf("Stack A\n\n");
    // printf("Stack A size: %d\n", (int)stack_size(test->A));
    // print_stack(&test->B);
    // printf("Stack B\n\n");
    // printf("Stack B size: %d\n", (int)stack_size(test->B));

    // printf("%.3lf", compute_disorder(A));

    complex(test);  
}
