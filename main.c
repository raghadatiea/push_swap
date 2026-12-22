/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ratieh <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 12:17:33 by ratieh            #+#    #+#             */
/*   Updated: 2026/12/22 12:17:34 by ratieh           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	t_bench	bench;
	t_opts	opts;

	a = NULL;
	b = NULL;
	opts.mode = MODE_ADAPTIVE;
	opts.bench = 0;
	if (argc < 2)
		return (0);
	if (!parse_args(argc, argv, &a, &opts))
		return (exit_error(&a));
	init_bench(&bench);
	assign_index(a);
	bench.disorder = compute_disorder(a);
	run_sort(&a, &b, &bench, &opts);
	if (opts.bench)
		print_bench(&bench);
	stack_free(&a);
	stack_free(&b);
	return (0);
}
