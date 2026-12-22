/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_print.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ratieh <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 12:07:16 by ratieh            #+#    #+#             */
/*   Updated: 2026/12/22 12:07:17 by ratieh           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_pair(t_bench *bench, int i)
{
	char	*names;
	int		len;

	names = "sa  sb  ss  pa  pb  ra  rb  rr  rra rrb rrr ";
	len = 2;
	if (i >= 8)
		len = 3;
	write(2, names + i * 4, len);
	write(2, ": ", 2);
	put_number(bench->count[i]);
}

static void	print_row(t_bench *bench, int from, int to)
{
	put_str("[bench] ");
	while (from < to)
	{
		print_pair(bench, from);
		if (from < to - 1)
			put_str(" ");
		from++;
	}
	put_str("\n");
}

void	print_bench(t_bench *bench)
{
	put_str("[bench] disorder: ");
	print_percent(bench->disorder);
	put_str("\n[bench] strategy: ");
	put_str(bench->strategy);
	put_str(" / ");
	put_str(bench->complexity);
	put_str("\n[bench] total_ops: ");
	put_number(total_operation(bench));
	put_str("\n");
	print_row(bench, 0, 5);
	print_row(bench, 5, 11);
}
