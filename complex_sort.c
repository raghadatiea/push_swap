/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ratieh <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 12:06:35 by ratieh            #+#    #+#             */
/*   Updated: 2026/12/22 12:06:36 by ratieh           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_max_bits(int size)
{
	int	max_index;
	int	bits;

	max_index = size - 1;
	bits = 0;
	while (max_index != 0)
	{
		bits++;
		max_index /= 2;
	}
	return (bits);
}

static void	push_back_a(t_stack **a, t_stack **b, t_bench *bench, int bit)
{
	int	size;

	size = stack_size(*b);
	while (size > 0)
	{
		if (bit < 0 || (((*b)->index >> bit) & 1) == 1)
			pa(a, b, bench);
		else
			rb(b, bench);
		size--;
	}
}

static void	radix_pass(t_stack **a, t_stack **b, t_bench *bench, int bit)
{
	int	size;

	size = stack_size(*a);
	while (size > 0)
	{
		if ((((*a)->index >> bit) & 1) == 0)
			pb(a, b, bench);
		else
			ra(a, bench);
		size--;
	}
}

void	sort_complex(t_stack **a, t_stack **b, t_bench *bench)
{
	int	bits;
	int	bit;

	if (is_sorted(*a))
		return ;
	bits = get_max_bits(stack_size(*a));
	bit = 0;
	while (bit < bits)
	{
		radix_pass(a, b, bench, bit);
		bit++;
		if (bit < bits)
			push_back_a(a, b, bench, bit);
	}
	push_back_a(a, b, bench, -1);
}
