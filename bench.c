#include "push_swap.h"

void init_bench (t_bench *bench)
{
	int	i;

	i = 0;
	while (i < 11)
	{
		bench->count[i] = 0;
		i++;
	}
}

int	total_operation (t_bench *bench)
{
	int	total;
	int	i;

	total = 0;
	i = 0;
	while (i < 11)
	{
		total += bench->count[i];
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
void	print_bench(t_bench *bench)
{
	int total;

	total = total_operation(bench);
	write(2, "Total operations: ", 18);
	ft_putnbr_fd(total, 2);
	write(2, "\n", 1);
	write(2, "sa: ", 4);
	ft_putnbr_fd(bench->count[0], 2);
	write(2, "\n", 1);
	write(2, "sb: ", 4);
	ft_putnbr_fd(bench->count[1], 2);
	write(2, "\n", 1);
	write(2, "ss: ", 4);
	ft_putnbr_fd(bench->count[2], 2);
	write(2, "\n", 1);
	write(2, "pa: ", 4);
	ft_putnbr_fd(bench->count[3], 2);
	write(2, "\n", 1);
	write(2, "pb: ", 4);
	ft_putnbr_fd(bench->count[4], 2);
	write(2, "\n", 1);
	write(2, "ra: ", 4);
	ft_putnbr_fd(bench->count[5], 2);
	write(2, "\n", 1);
	write(2, "rb: ", 4);
	ft_putnbr_fd(bench->count[6], 2);
	write(2, "\n", 1);
	write(2, "rr: ", 4);
	ft_putnbr_fd(bench->count[7], 2);
	write(2, "\n", 1);
	write(2, "rra: ", 5);
	ft_putnbr_fd(bench->count[8], 2);
	write(2, "\n", 1);
	write(2, "rrb: ", 5);
	ft_putnbr_fd(bench->count[9], 2);
	write(2, "\n", 1);
	write(2, "rrr: ", 5);
	ft_putnbr_fd(bench->count[10], 2);
	write(2, "\n", 1);
}
