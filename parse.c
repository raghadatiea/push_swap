/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ratieh <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 12:03:39 by ratieh            #+#    #+#             */
/*   Updated: 2026/12/22 12:03:41 by ratieh           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*static int	parse_int(char *s, int *out)
{
	long	n;
	int		sign;

	sign = 1;
	if (*s == '-' || *s == '+')
	{
		if (*s == '-')
			sign = -1;
		s++;
	}
	if (!*s)
		return (0);
	n = 0;
	while (*s >= '0' && *s <= '9')
	{
		n = n * 10 + (*s - '0');
		if (n * sign > 2147483647L || n * sign < -2147483648L)
			return (0);
		s++;
	}
	if (*s)
		return (0);
	*out = (int)(n * sign);
	return (1);
}*/

static int	parse_int(char *s, int *out)
{
	long long	n;
	int			sign;

	sign = 1;
	if (*s == '-' || *s == '+')
	{
		if (*s == '-')
			sign = -1;
		s++;
	}
	if (!*s)
		return (0);
	n = 0;
	while (*s >= '0' && *s <= '9')
	{
		n = n * 10 + (*s - '0');
		if (n * sign > 2147483647LL || n * sign < -2147483648LL)
			return (0);
		s++;
	}
	if (*s)
		return (0);
	*out = (int)(n * sign);
	return (1);
}

static int	has_duplicate(t_stack *stack, int value)
{
	while (stack)
	{
		if (stack->value == value)
			return (1);
		stack = stack->next;
	}
	return (0);
}

static int	parse_flag(char *s, t_opts *opts)
{
	if (str_equal(s, "--simple"))
		opts->mode = MODE_SIMPLE;
	else if (str_equal(s, "--medium"))
		opts->mode = MODE_MEDIUM;
	else if (str_equal(s, "--complex"))
		opts->mode = MODE_COMPLEX;
	else if (str_equal(s, "--adaptive"))
		opts->mode = MODE_ADAPTIVE;
	else if (str_equal(s, "--bench"))
		opts->bench = 1;
	else
		return (0);
	return (1);
}

int	parse_args(int argc, char **argv, t_stack **a, t_opts *opts)
{
	int	i;
	int	value;

	i = 1;
	while (i < argc)
	{
		if (!parse_flag(argv[i], opts))
		{
			if (!parse_int(argv[i], &value)
				|| has_duplicate(*a, value)
				|| !add_back(a, value))
				return (0);
		}
		i++;
	}
	return (1);
}
