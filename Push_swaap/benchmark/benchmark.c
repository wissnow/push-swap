#include "push_swap.h"

static unsigned long long	total_operations(t_data *data)
{
	unsigned long long	total;
	int					i;

	total = 0;
	i = 0;
	while (i < OP_COUNT)
	{
		total += data->op_count[i];
		i++;
	}
	return (total);
}

static void	print_disorder(double disorder_value)
{
	unsigned long long	value;

	value = (unsigned long long)(disorder_value * 10000.0 + 0.5);
	write_text(2, "[bench] disorder: ");
	write_unsigned(2, value / 100);
	write_text(2, ".");
	if (value % 100 < 10)
		write_text(2, "0");
	write_unsigned(2, value % 100);
	write_text(2, "%\n");
}

static void	print_complexity(t_strategy strategy)
{
	if (strategy == SIMPLE)
		write_text(2, "O(n^2)");
	else if (strategy == MEDIUM)
		write_text(2, "O(n * sqrt(n))");
	else if (strategy == SMALL || strategy == ALREADY_SORTED)
		write_text(2, "O(1)");
	else
		write_text(2, "O(n log n)");
}

static void	print_strategy(t_data *data)
{
	write_text(2, "[bench] strategy: ");
	if (data->strategy == ADAPTIVE && data->chosen != ADAPTIVE)
		write_text(2, "Adaptive -> ");
	if (data->chosen == SIMPLE)
		write_text(2, "Simple");
	else if (data->chosen == MEDIUM)
		write_text(2, "Medium");
	else if (data->chosen == COMPLEX)
		write_text(2, "Complex");
	else if (data->chosen == SMALL)
		write_text(2, "Small");
	else if (data->chosen == ALREADY_SORTED)
		write_text(2, "Already sorted");
	else
		write_text(2, "Adaptive");
	write_text(2, " (");
	print_complexity(data->chosen);
	write_text(2, ")\n");
}

void	print_bench(t_data *data)
{
	print_disorder(data->disorder);
	print_strategy(data);
	write_text(2, "[bench] total_ops: ");
	write_unsigned(2, total_operations(data));
	write_text(2, "\n");
	print_operation_counts(data);
}
