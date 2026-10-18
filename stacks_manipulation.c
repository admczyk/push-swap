/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stacks_manipulation.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 01:57:41 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/18 04:23:57 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "push_swap.h"

t_all *create_stacks(t_config *config)
{
    t_all *stacks;
    t_stack *new_node;
    int i;
    
    stacks = malloc(sizeof(t_all));
    if (stacks == NULL)
        return (NULL);

    stacks->A = NULL;
    stacks->B = NULL;
    stacks->next = NULL;

    i = 0;
    while (i < config->count)
    {
        new_node = create_new_node(config->numbers[i]);
        // if (new_node == NULL)
        //     free_stacks(stacks);
        add_node_back(&stacks->A, new_node);
        i++;
    }
    return (stacks);
}