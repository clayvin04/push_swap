#include "parsing.h"
#include <stdio.h>

static const char	*strategy_name(t_strategy s)
{
	if (s == SIMPLE)
		return ("simple");
	if (s == MEDIUM)
		return ("medium");
	if (s == COMPLEX)
		return ("complex");
	return ("adaptive");
}

static void	print_valid(t_config *cfg, int *numbers)
{
	int	i;

	printf("VALID INPUT\n");
	printf("strategy : %s\n", strategy_name(cfg->strategy));
	printf("bench    : %s\n", cfg->bench ? "yes" : "no");
	printf("count    : %d\n", cfg->count);
	printf("stack a  : ");
	i = 0;
	while (i < cfg->count)
	{
		printf("%d ", numbers[i]);
		i++;
	}
	printf("\n");
}

int	main(int argc, char **argv)
{
	t_config	cfg;
	int			*numbers;
	size_t		total;

	if (argc < 2)
		return (0);
	init_config(&cfg);
	total = count_numbers(argc, argv);
	numbers = malloc(sizeof(int) * (total + 1));
	if (!numbers)
		return (1);
	if (!parse_args(argc, argv, &cfg, numbers))
		return (error_exit(numbers));
	print_valid(&cfg, numbers);
	free(numbers);
	return (0);
}