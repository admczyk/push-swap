/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_input.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 01:55:42 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/18 04:23:20 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.ch"

int check_input(int argc, char **argv, t_config *config)
{
    char **result;
    int i;
    
    result = parse_args(argc, argv);
    if (!result)
        return (1);

    config->count = 0;
    while (result[config->count])
        config->count += 1;

    config->numbers = malloc(sizeof(int) * config->count);
    if (!config->numbers)
    {
        free_tab(result, config->count);
        return (1);
    }

    i = 0;
    while (i < config->count)
    {
        config->numbers[i] = (int)check_numb(result[i]);
        i++;
    }

    free_tab(result, config->count);
    
    return (0);
}