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
void	rra(t_stack **stack_a, t_bench *bench)
{
	t_stack	*temp;
	t_stack *last_node;

	if (!(*stack_a) || !(*stack_a)->next)
 		return ;
	temp = *stack_a;
	*stack_a = (*stack_a) -> next;
	last_node = find_last(*stack_a);
	last_node ->next = *stack_a;



}