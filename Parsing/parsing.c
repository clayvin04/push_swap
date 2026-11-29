#include "parsing.h"

static int	add_numbers(char *token, t_config *cfg, int *numbers)
{
	long	number;

	if (!is_valid_number(token))
		return (0);
	number = convert_number(token);
	if (!check_overflow(number))
		return (0);
	numbers[cfg->count] = (int)number;
	cfg->count++;
	return (1);
}

static int	add_arg(char *arg, t_config *cfg, int *numbers)
{
	char	**tokens;
	int		j;

	if (count_words(arg) == 0)
		return (0);
	tokens = ft_split(arg);
	if (!tokens)
		return (0);
	j = 0;
	while (tokens[j])
	{
		if (!add_numbers(tokens[j], cfg, numbers))
		{
			free_all(tokens, count_words(arg));
			return (0);
		}
		j++;
	}
	free_all(tokens, count_words(arg));
	return (1);
}

size_t	count_numbers(int argc, char **argv)
{
	size_t	total;
	int		i;

	total = 0;
	i = 1;
	while (i < argc)
	{
		if (!is_flag(argv[i]))
			total += count_words(argv[i]);
		i++;
	}
	return (total);
}

int	parse_args(int argc, char **argv, t_config *cfg, int *numbers)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (is_flag(argv[i]))
		{
			if (!parse_flag(argv[i], cfg))
				return (0);
		}
		else if (!add_arg(argv[i], cfg, numbers))
			return (0);
		i++;
	}
	return (check_duplicates(numbers, cfg->count));
}