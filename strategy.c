/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ratieh <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 11:58:43 by ratieh            #+#    #+#             */
/*   Updated: 2026/12/22 11:58:48 by ratieh           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	set_info(t_bench *bench, char *name, char *complexity)
{
	bench->strategy = name;
	bench->complexity = complexity;
}

static void	sort_by_mode(t_stack **a, t_stack **b, t_bench *bench,
		t_opts *opts)
{
	if (opts->mode == MODE_SIMPLE)
	{
		set_info(bench, "Simple", "O(n^2)");
		sort_simple(a, b, bench);
	}
	else if (opts->mode == MODE_MEDIUM)
	{
		set_info(bench, "Medium", "O(n√n)");
		sort_medium(a, b, bench);
	}
	else if (opts->mode == MODE_COMPLEX)
	{
		set_info(bench, "Complex", "O(n log n)");
		sort_complex(a, b, bench);
	}
	else
		sort_adaptive(a, b, bench);
}

void	run_sort(t_stack **a, t_stack **b, t_bench *bench, t_opts *opts)
{
	if (opts->mode == MODE_ADAPTIVE && stack_size(*a) == 3)
	{
		set_info(bench, "Three", "O(1)");
		sort_three(a, bench);
	}
	else if (opts->mode == MODE_ADAPTIVE && stack_size(*a) == 5)
	{
		set_info(bench, "Five", "O(1)");
		sort_five(a, b, bench);
	}
	else
		sort_by_mode(a, b, bench, opts);
}
