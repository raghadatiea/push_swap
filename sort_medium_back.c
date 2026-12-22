/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium_back.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ratieh <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 12:00:45 by ratieh            #+#    #+#             */
/*   Updated: 2026/12/22 12:00:48 by ratieh           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	int_sqrt(int n)
{
	int	i;

	i = 0;
	while ((i + 1) * (i + 1) <= n)
		i++;
	return (i);
}

static int	find_chunk_max_pos(t_stack *stack_b, int lo, int hi)
{
	int	max_index;
	int	max_pos;
	int	pos;

	max_index = -1;
	max_pos = 0;
	pos = 0;
	while (stack_b)
	{
		if (stack_b->index >= lo && stack_b->index < hi)
		{
			if (stack_b->index > max_index)
			{
				max_index = stack_b->index;
				max_pos = pos;
			}
		}
		pos++;
		stack_b = stack_b->next;
	}
	return (max_pos);
}

static void	move_to_top(t_stack **stack_b, int pos, t_bench *bench)
{
	int	size;

	size = stack_size(*stack_b);
	if (pos <= size - pos)
	{
		while (pos > 0)
		{
			rb(stack_b, bench);
			pos--;
		}
	}
	else
	{
		while (pos < size)
		{
			rrb(stack_b, bench);
			pos++;
		}
	}
}

void	push_back_to_a(t_stack **a, t_stack **b, t_bench *bench)
{
	int	total;
	int	chunk;
	int	lo;
	int	hi;
	int	remaining;

	total = stack_size(*b);
	chunk = int_sqrt(total);
	lo = ((total - 1) / chunk) * chunk;
	while (lo >= 0)
	{
		hi = lo + chunk;
		if (hi > total)
			hi = total;
		remaining = hi - lo;
		while (remaining > 0)
		{
			move_to_top(b, find_chunk_max_pos(*b, lo, hi), bench);
			pa(a, b, bench);
			remaining--;
		}
		lo -= chunk;
	}
}
