#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <unistd.h>

typedef struct s_stack
{
    int value;
    int index;
    struct s_stack*next;
}t_stack;

typedef struct s_bench
{
	int	count[11];
}	t_bench;


void	sort_simple(t_stack **a, t_stack **b, t_bench *bench);
void	sort_medium(t_stack **a, t_stack **b, t_bench *bench);
void	push_back_to_a(t_stack **a, t_stack **b, t_bench *bench);
void	sort_complex(t_stack **a, t_stack **b, t_bench *bench);


double	compute_disorder(t_stack *stack_a);
int		stack_size(t_stack *stack);
int		is_sorted(t_stack *stack_a);
void	assign_index(t_stack *stack_a);
void	sort_adaptive(t_stack **a, t_stack **b, t_bench *bench);


void	pa(t_stack **stack_a, t_stack **stack_b, t_bench *bench);
void	pb(t_stack **stack_a, t_stack **stack_b, t_bench *bench);
void	ra(t_stack **stack_a, t_bench *bench);
void	rra(t_stack **stack_a, t_bench *bench);
void	rb(t_stack **stack_b, t_bench *bench);


#endif