/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ratieh <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 12:14:23 by ratieh            #+#    #+#             */
/*   Updated: 2026/12/22 12:14:26 by ratieh           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# define MODE_ADAPTIVE 0
# define MODE_SIMPLE 1
# define MODE_MEDIUM 2
# define MODE_COMPLEX 3

# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}					t_stack;

typedef struct s_bench
{
	int				count[11];
	double			disorder;
	char			*strategy;
	char			*complexity;
}					t_bench;

typedef struct s_opts
{
	int				mode;
	int				bench;
}					t_opts;

void				sort_simple(t_stack **a, t_stack **b, t_bench *bench);
void				sort_medium(t_stack **a, t_stack **b, t_bench *bench);
void				push_back_to_a(t_stack **a, t_stack **b, t_bench *bench);
void				sort_complex(t_stack **a, t_stack **b, t_bench *bench);
void				sort_three(t_stack **a, t_bench *bench);
void				sort_five(t_stack **a, t_stack **b, t_bench *bench);

double				compute_disorder(t_stack *stack_a);
int					stack_size(t_stack *stack);
int					is_sorted(t_stack *stack_a);
void				assign_index(t_stack *stack_a);
void				sort_adaptive(t_stack **a, t_stack **b, t_bench *bench);

// actions
void				pa(t_stack **a, t_stack **b, t_bench *bench);
void				pb(t_stack **a, t_stack **b, t_bench *bench);
void				sa(t_stack **a, t_bench *bench);
void				sb(t_stack **b, t_bench *bench);
void				ss(t_stack **a, t_stack **b, t_bench *bench);
int					swap_top(t_stack **s);
int					push_top(t_stack **from, t_stack **to);
int					rotate_top(t_stack **s);
int					rev_rotate_top(t_stack **s);
void				rb(t_stack **b, t_bench *bench);
void				rr(t_stack **a, t_stack **b, t_bench *bench);
void				rrb(t_stack **b, t_bench *bench);
void				rrr(t_stack **a, t_stack **b, t_bench *bench);
void				ra(t_stack **a, t_bench *bench);
void				rra(t_stack **a, t_bench *bench);

void				init_bench(t_bench *bench);
int					total_operation(t_bench *bench);
void				put_number(int n);
void				put_str(char *s);
void				print_percent(double d);
void				print_bench(t_bench *bench);

int					parse_args(int argc, char **argv, t_stack **a,
						t_opts *opts);
void				run_sort(t_stack **a, t_stack **b, t_bench *bench,
						t_opts *opts);
int					str_equal(char *s1, char *s2);
int					add_back(t_stack **stack, int value);
void				stack_free(t_stack **stack);
int					exit_error(t_stack **a);
#endif
