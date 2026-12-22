/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dalinein <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:28:48 by dalinein          #+#    #+#             */
/*   Updated: 2026/11/25 14:28:51 by dalinein         ###   ########.fr       */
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

static void	push_chunks_to_b(t_stack **stack_a, t_stack **stack_b,
		t_bench *bench)
{
	int	chunk_size;
	int	limit;
	int	pushed;

	chunk_size = int_sqrt(stack_size(*stack_a));
	limit = chunk_size;
	pushed = 0;
	while (*stack_a)
	{
		if ((*stack_a)->index < limit)
		{
			pb(stack_a, stack_b, bench);
			pushed++;
			if (pushed == limit)
				limit += chunk_size;
		}
		else
			ra(stack_a, bench);
	}
}

void	sort_medium(t_stack **a, t_stack **b, t_bench *bench)
{
	if (is_sorted(*a))
		return ;
	push_chunks_to_b(a, b, bench);
	push_back_to_a(a, b, bench);
}
