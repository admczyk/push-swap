/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_config.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 01:51:17 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/18 04:54:13 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "push_swap.h"

int check_algorithm_flag(char *str, t_config *config)
{
    if (config->simple_flag || config->medium_flag || config->complex_flag || config->adaptive_flag)
        return (-1);
    if (ft_strcmp(str, "--simple") == 0)
        config->simple_flag = 1;
    else if (ft_strcmp(str, "--medium") == 0)
        config->medium_flag = 1;
    else if (ft_strcmp(str, "--complex") == 0)
        config->complex_flag = 1;
    else if (ft_strcmp(str, "--adaptive") == 0)
        config->adaptive_flag = 1;
    else
        return (1);
    return (0);
}

int check_benchmark_flag(char *str, t_config *config)
{
    if (ft_strcmp(str, "--bench") == 0)
    {
        if (config->benchmark_flag == 1)
            return (-1);
        config->benchmark_flag = 1;
        return (0);
    }
    return (1);
}


int set_config(char **argv, t_config *config)
{
    int flag;
    int alg;

    flag = 0;
    alg = 0;
    while (argv[config->idx] && argv[config->idx][0] == '-' && argv[config->idx][1] == '-')
    {
        flag = check_benchmark_flag(argv[config->idx], config);
        if (flag == -1)
            return (1);
        if (flag == 1)
        {
            alg = check_algorithm_flag(argv[config->idx], config);
            if (alg != 0)
                return (1);
        }
        config->idx++;
    }

    if (!config->simple_flag && !config->medium_flag && !config->complex_flag && !config->adaptive_flag)
        config->adaptive_flag = 1;

    return (0);
}

void init_config(t_config *config)
{
    config->simple_flag = 0;
    config->medium_flag = 0;
    config->complex_flag = 0;
    config->adaptive_flag = 0;
    config->benchmark_flag = 0;
    config->idx = 1;
}

t_config *create_config(char **argv)
{
    t_config *config;
    int err;

    config = malloc(sizeof(t_config));
    if (!config)
        return (NULL);

    err = 0;
    init_config(config);
    err = set_config(argv, config);
    if (err != 0)
        return (NULL);

    return (config);
}