/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 19:40:39 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/06 19:40:39 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include "push_swap.h"
#include "parse_args.c"


int main(int argc, char **argv)
{
    t_config config;
    int idx;

    config.simple_flag = 0;
    config.medium_flag = 0;
    config.complex_flag = 0;
    config.adaptive_flag = 0;
    idx = 1;

    if (argc < 2)
        return (11);

    // zamień na ft_strcmp
    if (strcmp(argv[1], "--simple") == 0)
    {
        config.simple_flag = 1;
        idx++;
    }
    else if (strcmp(argv[1], "--medium") == 0)
    {
        config.medium_flag = 1;
        idx++;
    }
    else if (strcmp(argv[1], "--complex") == 0)
    {
        config.complex_flag = 1;
        idx++;
    }
    else if (strcmp(argv[1], "--adaptive") == 0)
    {
        config.adaptive_flag = 1;
        idx++;
    }

    config.count = argc - idx;
    if (config.count == 0)
        return (0);
    
    config.numbers = malloc(sizeof(int) * config.count);
    if (config.numbers == NULL)
        return (1);

    int num = 0;

    while (idx < argc)
    {
        config.numbers[num] = check_numb(argv[idx]);
        idx++;
        num++;
    }

    int i = 0;

    while (i < config.count)
    {
        printf("%d\n", config.numbers[i]);
        i++;
    }
}