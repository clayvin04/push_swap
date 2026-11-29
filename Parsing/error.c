#include "parsing.h"

int	error_exit(int *numbers)
{
	free(numbers);
	write(2, "Error\n", 6);
	return (1);
}