/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   prepare_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dalinein <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 10:33:43 by dalinein          #+#    #+#             */
/*   Updated: 2026/11/25 10:41:30 by dalinein         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	sort_small(t_stack **a, t_stack **b, t_bench *bench)
{
	if (stack_size(*a) == 3)
	{
		sort_three(a, bench);
		return (1);
	}
	else if (stack_size(*a) == 5)
	{
		sort_five(a, b, bench);
		return (1);
	}
	return (0);
}

void	sort_adaptive(t_stack **a, t_stack **b, t_bench *bench)
{
	bench->strategy = "Adaptive";
	if (bench->disorder < 0.2)
		bench->complexity = "O(n^2)";
	else if (bench->disorder < 0.5)
		bench->complexity = "O(n√n)";
	else
		bench->complexity = "O(n log n)";
	if (sort_small(a, b, bench))
		return ;
	if (bench->disorder < 0.2)
		sort_simple(a, b, bench);
	else if (bench->disorder < 0.5)
		sort_medium(a, b, bench);
	else
		sort_complex(a, b, bench);
}

void	assign_index(t_stack *stack_a)
{
	int		count;
	t_stack	*current;
	t_stack	*compare;

	current = stack_a;
	while (current)
	{
		count = 0;
		compare = stack_a;
		while (compare)
		{
			if (compare->value < current->value)
				count++;
			compare = compare->next;
		}
		current->index = count;
		current = current->next;
	}
}

double	compute_disorder(t_stack *stack_a)
{
	int		mistakes;
	int		total_pairs;
	t_stack	*current;
	t_stack	*compare;

	mistakes = 0;
	total_pairs = 0;
	current = stack_a;
	while (current)
	{
		compare = current->next;
		while (compare)
		{
			if (current->value > compare->value)
				mistakes++;
			total_pairs++;
			compare = compare->next;
		}
		current = current->next;
	}
	if (total_pairs > 0)
		return ((double)mistakes / (double)total_pairs);
	return (0);
}
