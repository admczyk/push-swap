/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/28 14:36:44 by mirychel          #+#    #+#             */
/*   Updated: 2026/10/20 06:53:57 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <string.h>
# include <stdint.h>
# include <stddef.h>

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
}				t_config;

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
	t_stack			*A;
	t_stack			*B;
	struct s_all	*next;
}				t_all;

// ----- DO USUNIECIA FINALNIE -----
int	main(int argc, char **argv);

void	adaptive_sort(t_all *stacks, t_bench *benchmark);
void	choose_algorithm(t_all *stacks, t_config *config, t_bench *benchmark);

t_all		*replace_nums(t_all *stacks, int *norm_nums);
void		complex(t_all *stacks, t_bench *benchmark);
int			get_max_bit_size(int size);
void		complex_radix(t_all *stacks, t_bench *benchmark);
int			*normalization_sort(t_all *stacks, int size);
int			*normalized_nums(t_all *stacks, int *sorted_nums, int size);

void		set_o_notation(t_config *config, t_bench *benchmark);
void		set_strategy(t_config *config, t_bench *benchmark);
void		init_benchmark(t_bench *benchmark);
t_bench		*create_benchmark(t_config *config, t_all *stacks);

<<<<<<< HEAD
char *ft_dtoa(double n, int precision);
char	*ft_itoa(int n);
=======
int			check_algorithm_flag(char *str, t_config *config);
int			check_benchmark_flag(char *str, t_config *config);
int			set_config(char **argv, t_config *config);
void		init_config(t_config *config);
t_config	*create_config(char **argv);

double		compute_disorder(t_stack *stack);
>>>>>>> 8ee78ed463c5a2edf9d541f839be3f6bf640d1ea

void		display_rotate_stats(t_bench *benchmark);
void		display_push_swap_stats(t_bench *benchmark);
void		display_total_ops(t_bench *benchmark);
void		display_disorder_n_strategy(t_bench *benchmark);
void		display_benchmark(t_bench *benchmark);

int			check_duplicates(char **result, int count);
int			check_input(int argc, char **argv, t_config *config);

char		**ft_split(char const *s, char c);
int			size_int(int n);
char		*ft_itoa(int n);
int			ft_isdigit(int c);
void		ft_putendl_fd(char *s, int fd, int nxt);
long		ft_atoi(const char *nptr);
int			get_len(long n);
char		*long_to_str(long num, char *str, int *i);
char		*ft_dtoa(double n, int precision);
char		*ft_substr(char const *s, unsigned int start, size_t len);
size_t		ft_strlen(const char *str);
char		*ft_strdup(const char *str);
int			ft_strcmp(const char *str1, const char *str2);
void		*ft_memcpy(void *d, const void *s, size_t len);

<<<<<<< HEAD
void		free_tab(char **tab, size_t i);
int			check_result(char **result);
char		**prepare_args(int argc, char **argv);
char		**parse_args(int argc, char **argv);
=======
void simple_sort(t_all *stacks, t_bench *benchmark);
void medium_sort(t_all *stacks, t_bench *benchmark);


void adaptive_sort(t_all *stacks, t_bench *benchmark);
void choose_algorithm(t_all *stacks, t_config *config, t_bench *benchmark);

int check_input(int argc, char **argv, t_config *config);

void set_o_notation(t_config *config, t_bench *benchmark);
void set_strategy(t_config *config, t_bench *benchmark);
void init_benchmark(t_bench *benchmark);
t_bench *create_benchmark(t_config *config, t_all *stacks);

int check_algorithm_flag(char *str, t_config *config);
int check_benchmark_flag(char *str, t_config *config);
int set_config(char **argv, t_config *config);
void init_config(t_config *config);
t_config *create_config(char **argv);

void display_rotate_stats(t_bench *benchmark);
void display_push_swap_stats(t_bench *benchmark);
void display_total_ops(t_bench *benchmark);
void display_disorder_n_strategy(t_bench *benchmark);
void display_benchmark(t_bench *benchmark);

t_all *create_stacks(t_config *config);

void	sort_three(t_all *stacks, t_bench *benchmark);
void	sort_five(t_all *stacks, t_bench *benchmark);
// ---------------------------------



char	**parse_args(int argc, char **argv);
int		check_duplicates(char **result, int count);

void	pa(t_all *strct, t_bench *benchmark);
void	pb(t_all *strct, t_bench *benchmark);
>>>>>>> a46b35a22f709be10e41a4811e241e1a57800f3c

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

void	medium_sort(t_stack **a, t_stack **b);
void	simple_sort(t_all *stacks, t_bench *benchmark);
void	sort_three(t_all *stacks, t_bench *benchmark);
void	sort_five(t_all *stacks, t_bench *benchmark);

t_stack	*create_new_node(int num);
t_stack	*last_node(t_stack *stack);
void	add_node_front(t_stack **stack, t_stack *node);
void	free_node(t_stack *stack);
void	print_stack(t_stack **stack);
t_all	*create_stacks(t_config *config);
void	add_node_back(t_stack **stack, t_stack *new);
size_t	stack_size(t_stack *stack);

#endif