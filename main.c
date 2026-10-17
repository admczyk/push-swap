/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 19:40:39 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/17 04:58:57 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include "push_swap.h"

t_config *set_config(char **argv, t_config *config)
{
    config->simple_flag = 0;
    config->medium_flag = 0;
    config->complex_flag = 0;
    config->adaptive_flag = 0;
    config->idx = 1;

    // zamień na ft_strcmp
    if (argv[1] == NULL)
    {
        config->adaptive_flag = 1;
        return(config);
    }
    
    if (strcmp(argv[1], "--simple") == 0)
    {
        config->simple_flag = 1;
        config->idx += 1;
    }
    else if (strcmp(argv[1], "--medium") == 0)
    {
        config->medium_flag = 1;
        config->idx += 1;
    }
    else if (strcmp(argv[1], "--complex") == 0)
    {
        config->complex_flag = 1;
        config->idx += 1;
    }
    else if (strcmp(argv[1], "--adaptive") == 0)
    {
        config->adaptive_flag = 1;
        config->idx += 1;
    }
    else
        config->adaptive_flag = 1;

    return (config);
}

void adaptive_sort(t_all *stacks)
{
    double disorder_value;

    disorder_value = compute_disorder(stacks->A);

    if (disorder_value < 0.2)
    {
        printf("Simple");
        simple_sort(stacks);
    }
    else if (disorder_value < 0.5)
    {
        printf("Medium");
        medium_sort(stacks);
    }
    else
        complex(stacks);
}

void choose_algorithm(t_config *config, t_all *stacks)
{
    if (stacks == NULL || stacks->A == NULL || stack_size(stacks->A) <= 1)
        return ;
    
    if (config->simple_flag == 1)
        simple_sort(stacks);
    else if (config->medium_flag == 1)
        medium_sort(stacks);
    else if (config->complex_flag == 1)
        complex(stacks);
    else if (config->adaptive_flag == 1)
        adaptive_sort(stacks);
}

t_config *check_input(int argc, char **argv, t_config *config)
{
    char **result;
    int i;
    
    result = parse_args(argc, argv);
    if (result == NULL)
    {
        return (NULL);
    }

    config->count = 0;
    while (result[config->count])
        config->count += 1;

    config->numbers = malloc(sizeof(int) * config->count);
    if (config->numbers == NULL)
    {
        free_tab(result, config->count);
        return (NULL);
    }

    i = 0;
    while (i < config->count)
    {
        config->numbers[i] = (int)check_numb(result[i]);
        i++;
    }

    free_tab(result, config->count);
    
    return (config);
}

t_all *create_stacks(t_config *config)
{
    t_all *stacks;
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
        add_node_back(&stacks->A, create_new_node(config->numbers[i]));
        i++;
    }

    return (stacks);
}

int main(int argc, char **argv)
{
    t_all *stacks;
    t_config *config;

    if (argc < 2)
        return (0);

    config = malloc(sizeof(t_config));
    if (config == NULL)
        return (1);

    config = set_config(argv, config);

    if (argc - config->idx < 1)
    {
        free(config);
        ft_putendl_fd("Error", 2);
        return (1);
    }
    
    // DO OGARNIECIA TUTAJ
    argc = argc - config->idx + 1;
    argv = argv + config->idx - 1;

    config = check_input(argc, argv, config);
    if (config == NULL)
    {
        free(config);
        ft_putendl_fd("Error", 2);
        return (1);
    }

    stacks = create_stacks(config);
    if (stacks == NULL)
    {
        free(config->numbers);
        free(config);
        ft_putendl_fd("Error", 2);
        return (1);
    }

    choose_algorithm(config, stacks);

    // TODO: Zwolnienie pamięci stosów i config na koniec programu przed return (0)
    // ----------------------------------------------------------------------------
    return (0);
}