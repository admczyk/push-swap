/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 19:40:39 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/17 20:58:26 by kadamczy         ###   ########.fr       */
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
    config->benchmark_flag = 0;
    config->idx = 1;

    while (argv[config->idx] && argv[config->idx][0] == '-' && argv[config->idx][1] == '-')
    {
        if (strcmp(argv[config->idx], "--bench") == 0)
        {
            if (config->benchmark_flag == 1)
                return (NULL); // Podwójna flaga bench to błąd
            config->benchmark_flag = 1;
        }
        else if (strcmp(argv[config->idx], "--simple") == 0)
        {
            if (config->simple_flag || config->medium_flag || config->complex_flag || config->adaptive_flag)
                return (NULL); // Konflikt: wybrano już inną strategię
            config->simple_flag = 1;
        }
        else if (strcmp(argv[config->idx], "--medium") == 0)
        {
            if (config->simple_flag || config->medium_flag || config->complex_flag || config->adaptive_flag)
                return (NULL);
            config->medium_flag = 1;
        }
        else if (strcmp(argv[config->idx], "--complex") == 0)
        {
            if (config->simple_flag || config->medium_flag || config->complex_flag || config->adaptive_flag)
                return (NULL);
            config->complex_flag = 1;
        }
        else if (strcmp(argv[config->idx], "--adaptive") == 0)
        {
            if (config->simple_flag || config->medium_flag || config->complex_flag || config->adaptive_flag)
                return (NULL);
            config->adaptive_flag = 1;
        }
        else
        {
            return (NULL); // Nieznana flaga -> błąd
        }
        config->idx++; // Przechodzimy do następnego argumentu
    }

    // Jeśli użytkownik nie podał żadnej strategii sortowania, ustawiamy domyślną (np. adaptive)
    if (!config->simple_flag && !config->medium_flag && !config->complex_flag && !config->adaptive_flag)
    {
        config->adaptive_flag = 1;
    }

    return (config);
}

t_bench *adaptive_sort(t_all *stacks, t_bench *benchmark)
{
    if (benchmark->disorder < 0.2)
    {
        simple_sort(stacks);
    }
    else if (benchmark->disorder < 0.5)
    {
        medium_sort(stacks);
    }
    else
        benchmark = complex(stacks, benchmark);
    return (benchmark);
}

t_bench *choose_algorithm(t_config *config, t_all *stacks, t_bench *benchmark)
{
    if (!stacks || !stacks->A || stack_size(stacks->A) <= 1 || !benchmark)
        return (NULL);
    
    benchmark->disorder = compute_disorder(stacks->A) * 100;

    if (config->simple_flag == 1)
        simple_sort(stacks);
    else if (config->medium_flag == 1)
        medium_sort(stacks);
    else if (config->complex_flag == 1)
        benchmark = complex(stacks, benchmark);
    else if (config->adaptive_flag == 1)
        benchmark = adaptive_sort(stacks, benchmark);
    return (benchmark);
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

t_bench *create_benchmark(t_config *config)
{
    t_bench *benchmark;
    int i;

    benchmark = malloc(sizeof(t_bench));
    if (!benchmark)
        return (NULL);

    benchmark->total = 0;
    benchmark->push = malloc(sizeof(long) * 2);
    benchmark->swap = malloc(sizeof(long) * 3);
    benchmark->rotate = malloc(sizeof(long) * 3);
    benchmark->rev_rotate = malloc(sizeof(long) * 3);
    
    i = 0;
    while (benchmark->push[i])
        benchmark->push[i++] = 0;
    i = 0;
    while (benchmark->swap[i])
        benchmark->swap[i++] = 0;
    i = 0;
    while (benchmark->rotate[i])
        benchmark->rotate[i++] = 0;
    i = 0;
    while (benchmark->rev_rotate[i])
        benchmark->rev_rotate[i++] = 0;
    

    if (config->simple_flag == 1)
        benchmark->strategy = "Simple / O(n^2)";
    else if (config->medium_flag == 1)
        benchmark->strategy = "Medium / O(n√n)";
    else if (config->complex_flag == 1)
        benchmark->strategy = "Complex / O(n log n)";
    else if (config->adaptive_flag == 1)
        benchmark->strategy = "Adaptive";
    
    return (benchmark);
}

void display_benchmark(t_bench *benchmark)
{
    char *num;

    num = ft_dtoa(benchmark->disorder, 2);
    ft_putendl_fd("[bench] disorder:\t", 2, 0);
    ft_putendl_fd(num, 2, 0);
    ft_putendl_fd("%", 2, 1);
    free(num);

    
    ft_putendl_fd("[bench] strategy:\t", 2, 0);
    ft_putendl_fd(benchmark->strategy, 2, 1);

    num = ft_itoa(benchmark->total);
    ft_putendl_fd("[bench] total_ops: \t", 2, 0);
    ft_putendl_fd(num, 2, 1);
    free(num);

    num = ft_itoa(benchmark->swap[0]);
    ft_putendl_fd("[bench] sa: ", 2, 0);
    ft_putendl_fd(num, 2, 0);
    free(num);
    num = ft_itoa(benchmark->swap[1]);
    ft_putendl_fd("\tsb: ", 2, 0);
    ft_putendl_fd(num, 2, 0);
    free(num);
    num = ft_itoa(benchmark->swap[2]);
    ft_putendl_fd("\tss: ", 2, 0);
    ft_putendl_fd(num, 2, 0);
    free(num);
    num = ft_itoa(benchmark->push[0]);
    ft_putendl_fd("\tpa: ", 2, 0);
    ft_putendl_fd(num, 2, 0);
    free(num);
    num = ft_itoa(benchmark->push[1]);
    ft_putendl_fd("\tpb: ", 2, 0);
    ft_putendl_fd(num, 2, 1);
    free(num);

    num = ft_itoa(benchmark->rotate[0]);
    ft_putendl_fd("[bench] ra: ", 2, 0);
    ft_putendl_fd(num, 2, 0);
    free(num);
    num = ft_itoa(benchmark->rotate[1]);
    ft_putendl_fd("\trb: ", 2, 0);
    ft_putendl_fd(num, 2, 0);
    free(num);
    num = ft_itoa(benchmark->rotate[2]);
    ft_putendl_fd("\trr: ", 2, 0);
    ft_putendl_fd(num, 2, 0);
    free(num);
    num = ft_itoa(benchmark->rev_rotate[0]);
    ft_putendl_fd("\trra: ", 2, 0);
    ft_putendl_fd(num, 2, 0);
    free(num);
    num = ft_itoa(benchmark->rev_rotate[1]);
    ft_putendl_fd("\trrb: ", 2, 0);
    ft_putendl_fd(num, 2, 0);
    free(num);
    num = ft_itoa(benchmark->rev_rotate[2]);
    ft_putendl_fd("\trrr: ", 2, 0);
    ft_putendl_fd(num, 2, 1);
    free(num);
}

int main(int argc, char **argv)
{
    t_all *stacks;
    t_bench *benchmark;
    t_config *config;

    if (argc < 2)
        return (0);

    config = malloc(sizeof(t_config));
    if (config == NULL)
        return (1);

    config = set_config(argv, config);
        

    if (!config || argc - config->idx < 1)
    {
        free(config);
        ft_putendl_fd("Error", 2, 1);
        return (1);
    }
    
    // DO OGARNIECIA TUTAJ
    argc = argc - config->idx + 1;
    argv = argv + config->idx - 1;

    config = check_input(argc, argv, config);
    if (config == NULL)
    {
        free(config);
        ft_putendl_fd("Error", 2, 1);
        return (1);
    }

    stacks = create_stacks(config);
    if (!stacks)
    {
        free(config->numbers);
        free(config);
        ft_putendl_fd("Error", 2, 1);
        return (1);
    }

    benchmark = create_benchmark(config);
    if (!benchmark)
    {
        free(config);
        ft_putendl_fd("Error", 2, 1);
        return (1);
    }

    benchmark = choose_algorithm(config, stacks, benchmark);

    if (config->benchmark_flag == 1)
        display_benchmark(benchmark);

    // TODO: Zwolnienie pamięci stosów i config na koniec programu przed return (0)
    // ----------------------------------------------------------------------------
    return (0);
}