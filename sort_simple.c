/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ratieh <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 12:04:22 by ratieh            #+#    #+#             */
/*   Updated: 2026/12/22 12:13:44 by ratieh           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack *stack_a)
{
	t_stack		*current;

	current = stack_a;
	while (current && current->next)
	{
		if (current->value > current->next->value)
			return (0);
		current = current->next;
	}
	return (1);
}

static int	find_min_pos(t_stack *stack_a)
{
	t_stack	*current;
	int		min_value;
	int		min_pos;
	int		pos_current;

	current = stack_a;
	min_value = current->value;
	min_pos = 0;
	pos_current = 0;
	while (current)
	{
		if (current->value < min_value)
		{
			min_value = current->value;
			min_pos = pos_current;
		}
		pos_current++;
		current = current->next;
	}
	return (min_pos);
}

static void	move_min_to_top(t_stack **stack_a, t_bench *bench)
{
	int	min_pos;
	int	size;

	min_pos = find_min_pos(*stack_a);
	size = stack_size(*stack_a);
	if (min_pos <= size / 2)
	{
		while (min_pos > 0)
		{
			ra(stack_a, bench);
			min_pos--;
		}
	}
	else
	{
		while (min_pos < size)
		{
			rra(stack_a, bench);
			min_pos++;
		}
	}
}

void	sort_simple(t_stack **a, t_stack **b, t_bench *bench)
{
	while (!is_sorted(*a))
	{
		move_min_to_top(a, bench);
		pb(a, b, bench);
	}
	while (*b)
	{
		pa(a, b, bench);
	}
}
