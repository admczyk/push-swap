/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/28 14:36:44 by mirychel          #+#    #+#             */
/*   Updated: 2026/10/17 04:49:09 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <string.h>
# include <stdint.h>

typedef struct s_config {
    int simple_flag;
    int medium_flag;
    int complex_flag;
    int adaptive_flag;
    int idx;
    int count;
    int *numbers;
}                   t_config;

typedef struct s_stack
{
	int				num;
	struct s_stack	*next;
}					t_stack;

typedef struct s_all
{
    t_stack  *A;
    t_stack  *B;
    struct s_all    *next;
}                   t_all;

// ----- DO USUNIECIA FINALNIE -----
int main(int argc, char **argv);

long	check_numb(const char *nptr);
void	free_tab(char **tab, size_t i);
int	ft_atoi(const char *str);
int	ft_isdigit(int c);

char	**ft_split(char const *s, char c);
char	*ft_strdup(const char *str);
char	*ft_substr(char const *s, unsigned int start, size_t len);
size_t	ft_strlen(const char *str);
void	*ft_memcpy(void *d, const void *s, size_t len);
void	ft_putendl_fd(char *s, int fd);

void add_node_front(t_stack **stack, t_stack *node);
t_stack	*create_new_node(int num);
t_stack *last_node(t_stack *stack);
void	add_node_back(t_stack **stack, t_stack *new);
void free_node(t_stack *stack);
void print_stack(t_stack **stack);
size_t	stack_size(t_stack *stack);

char	**prepare_args(int argc, char **argv);
char	**parse_args(int argc, char **argv);

void complex(t_all *strct);
t_all *replace_nums(t_all *stacks, int *norm_nums);
int *normalized_nums(t_all *stacks, int *sorted_nums, int size);
int *normalization_sort(t_all *stacks, int size);


void	simple_sort(t_stack **a);
void    medium_sort(t_stack **a, t_stack **b);
// ---------------------------------



char	**parse_args(int argc, char **argv);
int		check_duplicates(char **result, int count);

t_all *pa(t_all *strct);
t_all *pb(t_all *strct);

void	swap(t_stack **stack);
void	sa(t_stack **stack_A);
void	sb(t_stack **stack_B);
void	ss(t_stack **stack_A, t_stack **stack_B);

t_stack *rotate(t_stack *stack);
t_all *ra(t_all *strct);
t_all *rb(t_all *strct);
t_all *rr(t_all *strct);

t_stack *rev_rotate(t_stack *stack);
t_all *rra(t_all *strct);
t_all *rrb(t_all *strct);
t_all *rrr(t_all *strct);

size_t	stack_size(t_stack *stack);

double	compute_disorder(t_stack *stack);

// void	simple_sort(t_stack **a);
// void	medium_sort(t_stack **a, t_stack **b);
// void	complex_sort(t_stack **a, t_stack **b);
// void	adaptive_sort(t_stack **a, t_stack **b);

#endif