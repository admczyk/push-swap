/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   display_benchmark.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 01:54:59 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/18 04:23:52 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "push_swap.h"

void display_rotate_stats(t_bench *benchmark)
{
    char *num;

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

void display_push_swap_stats(t_bench *benchmark)
{
    char *num;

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
}

void display_total_ops(t_bench *benchmark)
{
    char *num;

    num = ft_itoa(benchmark->total);
    ft_putendl_fd("[bench] total_ops: \t", 2, 0);
    ft_putendl_fd(num, 2, 1);
    free(num);
}

void display_disorder_n_strategy(t_bench *benchmark)
{
    char *num;

    num = ft_dtoa(benchmark->disorder, 2);
    ft_putendl_fd("[bench] disorder:\t", 2, 0);
    ft_putendl_fd(num, 2, 0);
    ft_putendl_fd("%", 2, 1);
    free(num);

    ft_putendl_fd("[bench] strategy:\t", 2, 0);
    ft_putendl_fd(benchmark->strategy, 2, 0);
    ft_putendl_fd(" / ", 2, 0);
    ft_putendl_fd(benchmark->o_not, 2, 1);
}

void display_benchmark(t_bench *benchmark)
{
    display_disorder_n_strategy(benchmark);
    display_total_ops(benchmark);
    display_push_swap_stats(benchmark);
    display_rotate_stats(benchmark);
}