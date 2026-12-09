#include "push_swap.h"

static	t_stack *find_last(t_stack *stack)
{
	t_stack	*temp;

	temp = stack;
	while (temp -> next)
	{
		temp = temp->next;
	}
	return (temp);
}
void	ra(t_stack **stack_a, t_bench *bench)
{
	t_stack	*temp;
	t_stack *last_node;

	if (!(*stack_a) || !(*stack_a)->next)
 		return ;
	temp = *stack_a;
	last_node = find_last(*stack_a);
	*stack_a = (*stack_a) -> next;
	last_node -> next = temp;
	temp -> next = NULL;
	bench->count[5]++;
}
void	rb(t_stack **stack_b, t_bench *bench)
{
	t_stack	*temp;
	t_stack *last_node;

	if (!(*stack_b) || !(*stack_b)->next)
 		return ;
	temp = *stack_b;
	last_node = find_last(*stack_b);
	*stack_b = (*stack_b) -> next;
	last_node -> next = temp;
	temp -> next = NULL;
	bench->count[6]++;
}

void	rr(t_stack **stack_b, t_bench *bench, t_stack **stack_a)
{
	t_stack	*temp_a;
	t_stack	*temp_b;
	t_stack *last_node;
	rotated = 0;

	if ((*stack_b) && (*stack_b)->next)
	{
		temp_b = *stack_b;
		last_node = find_last(*stack_b);
		*stack_b = (*stack_b) -> next;
		last_node -> next = temp_b;
		temp_b -> next = NULL;
		rotated = 1;
	}
	if ((*stack_a) && (*stack_a)->next)
 	{
		temp_a = *stack_a;
		last_node = find_last(*stack_a);
		*stack_a = (*stack_a) -> next;
		last_node -> next = temp_a;
		temp_a -> next = NULL;
		rotated = 1
	}
	if(rotated)
		bench->count[7]++;
}