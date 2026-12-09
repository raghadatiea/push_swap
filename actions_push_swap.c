#include "push_swap.h"

void	pa(t_stack **stack_a, t_stack **stack_b, t_bench *bench)
{
	t_stack *temp;

	if(!*stack_b)
		return;
	temp = *stack_b;
	*stack_b = *stack_b -> next;
	temp -> next = *stack_a;
	*stack_a = temp;
	bench->count[3]++;
}

void	pb(t_stack **stack_a, t_stack **stack_b, t_bench *bench)
{
	t_stack *temp;

	if(!*stack_a)
		return;
	temp = *stack_a;
	*stack_a = *stack_a -> next;
	temp -> next = *stack_b;
	*stack_b = temp;
	bench->count[4]++;
}

void	sa(t_stack **stack_a, t_bench *bench)
{
	t_stack *temp;

	if (!(*stack_a) || !(*stack_a)->next)
		return ;
	temp = *stack_a;
	*stack_a = (*stack_a)->next;
	temp->next = (*stack_a)->next;
	(*stack_a)->next = temp;
	bench->count[0]++;
}

void	sb(t_stack **stack_b, t_bench *bench)
{
	t_stack *temp;

	if (!(*stack_b) || !(*stack_b)->next)
		return ;
	temp = *stack_b;
	*stack_b = (*stack_b)->next;
	temp->next = (*stack_b)->next;
	(*stack_b)->next = temp;
	bench->count[1]++;
}

void	ss(t_stack **stack_a, t_stack **stack_b, t_bench *bench)
{
	t_stack *temp_a;
	t_stack *temp_b;
	int	swapped;

	swapped = 0;
	if (*stack_a && (*stack_a)->next)
	{
		temp_a = *stack_a;
		*stack_a = (*stack_a)->next;
		temp_a->next = (*stack_a)->next;
		(*stack_a)->next = temp_a;
		swapped = 1;
	}
	if (*stack_b && (*stack_b)->next)
	{
		temp_b = *stack_b;
		*stack_b = (*stack_b)->next;
		temp_b->next = (*stack_b)->next;
		(*stack_b)->next = temp_b;
		swapped = 1;
	}
	if (swapped)
		bench->count[2]++;
}