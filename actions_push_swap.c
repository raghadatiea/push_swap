/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   actions_push_swap.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ratieh <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 11:58:22 by ratieh            #+#    #+#             */
/*   Updated: 2026/12/22 11:58:24 by ratieh           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_stack **a, t_stack **b, t_bench *bench)
{
	if (!push_top(b, a))
		return ;
	bench->count[3]++;
	write(1, "pa\n", 3);
}

void	pb(t_stack **a, t_stack **b, t_bench *bench)
{
	if (!push_top(a, b))
		return ;
	bench->count[4]++;
	write(1, "pb\n", 3);
}

void	sa(t_stack **a, t_bench *bench)
{
	if (!swap_top(a))
		return ;
	bench->count[0]++;
	write(1, "sa\n", 3);
}

void	sb(t_stack **b, t_bench *bench)
{
	if (!swap_top(b))
		return ;
	bench->count[1]++;
	write(1, "sb\n", 3);
}

void	ss(t_stack **a, t_stack **b, t_bench *bench)
{
	int	moved_a;
	int	moved_b;

	moved_a = swap_top(a);
	moved_b = swap_top(b);
	if (!moved_a && !moved_b)
		return ;
	bench->count[2]++;
	write(1, "ss\n", 3);
}
