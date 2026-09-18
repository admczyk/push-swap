/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 15:56:34 by kadamczy          #+#    #+#             */
/*   Updated: 2026/09/11 17:27:15 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate(t_stack **stack)
{
	int		temp;
	t_stack	*current_node;

	if (stack_size(*stack) > 1)
	{
		current_node = *stack;
		temp = current_node->num;
		while (current_node->next != NULL)
		{
			current_node->num = current_node->next->num;
			current_node = current_node->next;
		}
		current_node->num = temp;
	}
}

/*
    ===============================================================
    Ta wersja funkcji jest szybsza od tego co jest zrobione wyżej.
        Usuwa pierwszy element z listy i daje go na sam koniec.
        Problem jest, że musi zwrócić nowo utworzoną strukturę z
        innym początkowym elementem, co nie zadziała przy wywołaniu
        funkcji rr (musi zwrócić dwie struktury ?).
        
    Do sprawdzenia, czy da się to potencjalnie wykorzystać lub
        napisać w inny sposób, który nie wymaga zwracania nowej 
        struktury.
    ===============================================================
*/
// t_stack *rotate(t_stack **stack)
// {
//     t_stack *temp;
//     t_stack *head;
//     t_stack *last;

//     if (stack_size(*stack) > 1)
//     {
//         head = *stack;
//         last = last_node(head);
//         last->next = create_new_node(head->num);
//         temp = head;
//         head = head->next;
//         free_node(temp);
//     }
//     return (head);
// }

/*
    Shift up all elements of stack A by one.
    The first element becomes the last one.
*/
void	ra(t_stack **stack_A)
{
	rotate(stack_A);
}

/*
    Shift up all elements of stack B by one.
    The first element becomes the last one.
*/
void	rb(t_stack **stack_B)
{
	rotate(stack_B);
}

/*
    Does rotate_a() and rotate_b() at the same time.
*/
void	rr(t_stack **stack_A, t_stack **stack_B)
{
	rotate(stack_A);
	rotate(stack_B);
}
