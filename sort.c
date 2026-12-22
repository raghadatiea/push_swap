/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ratieh <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 12:04:30 by ratieh            #+#    #+#             */
/*   Updated: 2026/12/22 12:05:37 by ratieh           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack **a, t_bench *bench)
{
	int	top;
	int	mid;
	int	bot;

	top = (*a)->index;
	mid = (*a)->next->index;
	bot = (*a)->next->next->index;
	if (top > mid && mid < bot && top < bot)
		sa(a, bench);
	else if (top < mid && mid > bot && top > bot)
		rra(a, bench);
	else if (top > mid && mid < bot && top > bot)
		ra(a, bench);
	else if (top < mid && mid > bot && top < bot)
	{
		rra(a, bench);
		sa(a, bench);
	}
	else if (top > mid && mid > bot)
	{
		sa(a, bench);
		rra(a, bench);
	}
}

static void	push_two_smallest(t_stack **a, t_stack **b, t_bench *bench)
{
	while (stack_size(*b) < 2)
	{
		if ((*a)->index <= 1)
			pb(a, b, bench);
		else
			ra(a, bench);
	}
	if ((*b)->index == 0)
		sb(b, bench);
}

void	sort_five(t_stack **a, t_stack **b, t_bench *bench)
{
	if (is_sorted(*a))
		return ;
	push_two_smallest(a, b, bench);
	sort_three(a, bench);
	pa(a, b, bench);
	pa(a, b, bench);
}
