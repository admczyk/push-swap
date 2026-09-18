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
#include "rotate.c"
#include "disorder_metric.c"

int	main()
{
	/*
		============
		STACK VALUES
		============
	*/
	int		taba[5];
	taba[0] = 5;
	taba[1] = 4;
	taba[2] = 3;
	taba[3] = 1;
	taba[4] = 2;
	int		tabb[2];
	tabb[0] = 10;
	tabb[1] = 20;
	t_stack	*new_node;
	new_node = NULL;
	t_stack	*a;
	a = NULL;
	t_stack	*b;
	b = NULL;
	/*
		=====================
		LOOP CREATING STACK A
		=====================
	*/
	int		i;

	i = 0;
	while (i < 5)
	{
		new_node = create_new_node(taba[i]);
		add_node_front(&a, new_node);
		i++;
	}
	/*
		=====================
		LOOP CREATING STACK B
		=====================
	*/
	//int j = 0;
	//while (j < 2)
	//{
	//	new_node = create_new_node(tabb[j]);
	//	add_node_front(&b, new_node);
	//	j++;
	//}
	print_stack(a);
	printf("Stack a\n\n");
	print_stack(b);
	printf("Stack b\n\n");
	// printf("Stack A size: %d\n", (int)stack_size(a));
	// printf("Stack B size: %d", (int)stack_size(b));
	// ss(&a, &b);
	// print_stack(a);
	// printf("Stack a\n\n");
	// print_stack(b);
	// printf("Stack b\n\n");
	// rotate(&a);
	// print_stack(a);
	// printf("Stack a\n\n");
	// printf("Stack a size: %d\n", (int)stack_size(a));
	// printf("%.3lf", compute_disorder(a));
}
