/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/28 14:36:44 by mirychel          #+#    #+#             */
/*   Updated: 2026/10/22 20:45:09 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_config
{
	int	simple_flag;
	int	medium_flag;
	int	complex_flag;
	int	adaptive_flag;
	int	benchmark_flag;
	int	idx;
	int	count;
	int	*numbers;
}				t_confg;

typedef struct s_bench
{
	double	disorder;
	char	*strategy;
	char	*o_not;
	long	total;
	long	push[2];
	long	swap[3];
	long	rotate[3];
	long	rev_rotate[3];
}				t_bench;

typedef struct s_stack
{
	int				num;
	struct s_stack	*next;
}				t_stack;

typedef struct s_all
{
	t_stack			*a;
	t_stack			*b;
	struct s_all	*next;
}				t_all;

int		main(int argc, char **argv);
void	adaptive_sort(t_all *stacks, t_bench *benchmark);
void	choose_algorithm(t_all *stacks, t_confg *config, t_bench *benchmark);
t_all	*replace_nums(t_all *stacks, int *norm_nums);
void	complex(t_all *stacks, t_bench *benchmark);
int		get_max_bit_size(int size);
void	complex_radix(t_all *stacks, t_bench *benchmark);
int		*normalization_sort(t_all *stacks, int size);
int		*normalized_nums(t_all *stacks, int *sorted_nums, int size);
void	norm_nums_to_org_place(t_all *stacks, int *sorted, int *norm, int size);
void	bubble_sort(int *tab, int size);
int		*copy_sorted(t_stack *stack, int size);
void	set_o_notation(t_confg *config, t_bench *benchmark);
void	set_strategy(t_confg *config, t_bench *benchmark);
void	init_benchmark(t_bench *benchmark);
t_bench	*create_benchmark(t_confg *config, t_all *stacks);

int		check_algorithm_flag(char *str, t_confg *config);
int		check_benchmark_flag(char *str, t_confg *config);
int		set_confg(char **argv, t_confg *config);
t_confg	*create_config(char **argv);
char	**parse_args(int argc, char **argv);

t_all	*create_stacks(t_confg *config);
void	add_node_back(t_stack **stack, t_stack *new);
size_t	stack_size(t_stack *stack);
double	compute_disorder(t_stack *stack);

void	display_rotate_stats(t_bench *benchmark);
void	display_push_swap_stats(t_bench *benchmark);
void	display_total_ops(t_bench *benchmark);
void	display_disorder_n_strategy(t_bench *benchmark);
void	display_benchmark(t_bench *benchmark);

char	**ft_split(char const *s, char c);
int		check_duplicates(char **result, int count);
int		check_input(int argc, char **argv, t_confg *config);
int		size_int(int n);
int		ft_isdigit(int c);
void	ft_putendl_fd(char *s, int fd, int nxt);
long	ft_atoi(const char *nptr);
char	*ft_substr(char const *s, unsigned int start, size_t len);
int		ft_strcmp(const char *str1, const char *str2);
char	*ft_itoa(int n);
char	*ft_dtoa(double n, int precision);
char	*ft_strdup(const char *str);

void	pa(t_all *stacks, t_bench *benchmark);
void	pb(t_all *stacks, t_bench *benchmark);
t_stack	*rev_rotate(t_stack *stack);
void	rra(t_all *strct, t_bench *benchmark);
void	rrb(t_all *strct, t_bench *benchmark);
void	rrr(t_all *strct, t_bench *benchmark);
t_stack	*rotate(t_stack *stack);
void	ra(t_all *strct, t_bench *benchmark);
void	rb(t_all *strct, t_bench *benchmark);
void	rr(t_all *strct, t_bench *benchmark);
void	swap(t_stack *stack);
void	sa(t_all *stacks, t_bench *benchmark);
void	sb(t_all *stacks, t_bench *benchmark);
void	ss(t_all *stacks, t_bench *benchmark);

void	simple_sort(t_all *stacks, t_bench *benchmark);
void	sort_two(t_all *stacks, t_bench *benchmark);
void	sort_three(t_all *stacks, t_bench *benchmark);
void	sort_five(t_all *stacks, t_bench *benchmark);
void	medium_sort(t_all *strct, t_bench *benchmark);

t_stack	*create_new_node(int num);
t_stack	*last_node(t_stack *stack);
void	free_node(t_stack *stack);

void	free_config(t_confg *config);
void	free_benchmark(t_bench *benchmark);
void	free_stack(t_stack *stack);
void	free_stack_struct(t_all *stacks);
#endif
