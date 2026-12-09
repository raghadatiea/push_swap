#include "push_swap.h"

static int	find_max_index(t_stack *stack_a)
{
	t_stack *current;
	int max;

	if (!stack_a)
		return;
	max = stack_a -> index;
	current = stack_a;
	while (current)
	{
		if (current -> index > max)
		{
			max = current -> index;
		}
		current = current -> next;
	}
	return(max);
}
static int	get_max_bits (t_stack *stack_a)
{
	int	max_index;
	int	bits;
	
	bits = 0;
	max_index = find_max_index(stack_a);
	while(max_index / 2 != 0)
	{
		bits++;
		max_index /= 2; 
		
	}
	return (bits);
}

static void push_back_a(t_stack **stack_a,t_stack **stack_b,t_bench *bench)
{
	while (*stack_b)
	{
		pa(stack_a, stack_b, bench);
	}
}

void sort_radix(t_stack **stack_a,t_stack **stack_b,t_bench *bench)
{
	int	max_bits_represent;
	int	i;
	int	bit;
	int	size;

	bit = 0;
	max_bits_represent = get_max_bits(*stack_a);
	while (bit < max_bits_represent)
	{
		size = find_max_index(*stack_a) + 1;
		i = 0;
		while (i < size)
		{
			if (((*stack_a) -> index & (1 << bit)) == 0)
				pb(stack_a, stack_b, bench);
			else
				ra(stack_a, bench);
			i++;
		}
		push_back_a(stack_a, stack_b, bench);
		bit++;
	}
}