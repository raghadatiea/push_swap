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

static void	push_back_a(t_stack **a, t_stack **b, t_bench *bench)
{
	while (*b)
		pa(a, b, bench);
}

static void	radix_pass(t_stack **a, t_stack **b, t_bench *bench, int bit)
{
	int	i;
	int	size;

	size = stack_size(*a);
	i = 0;
	while (i < size)
	{
		if ((((*a)->index >> bit) & 1) == 0)
			pb(a, b, bench);
		else
			ra(a, bench);
		i++;
	}
	push_back_a(a, b, bench);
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
	}
}
