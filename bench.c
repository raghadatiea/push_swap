/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ratieh <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 12:02:04 by ratieh            #+#    #+#             */
/*   Updated: 2026/12/22 12:02:05 by ratieh           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_bench(t_bench *bench)
{
	int	i;

	i = 0;
	while (i < 11)
	{
		bench->count[i] = 0;
		i++;
	}
	bench->disorder = 0;
	bench->strategy = "none";
	bench->complexity = "none";
}

int	total_operation(t_bench *bench)
{
	int	total;
	int	i;

	total = 0;
	i = 0;
	while (i < 11)
	{
		total += bench->count[i];
		i++;
	}
	return (total);
}

void	put_number(int n)
{
	char	c;

	if (n >= 10)
		put_number(n / 10);
	c = (n % 10) + '0';
	write(2, &c, 1);
}

void	put_str(char *s)
{
	int	len;

	len = 0;
	while (s[len])
		len++;
	write(2, s, len);
}

void	print_percent(double d)
{
	int		scaled;
	char	c;

	scaled = (int)(d * 10000 + 0.5);
	put_number(scaled / 100);
	write(2, ".", 1);
	c = (scaled % 100) / 10 + '0';
	write(2, &c, 1);
	c = (scaled % 10) + '0';
	write(2, &c, 1);
	write(2, "%", 1);
}
