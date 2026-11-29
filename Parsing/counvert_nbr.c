#include "parsing.h"

int		is_valid_number(char *src)
{
    int i ;
    i = 0;
    if(!src[i])
        return(0);
    if(src[i] == '+' || src[i] == '-')
        i++;
    if(!src[i])
        return(0);
    while (src[i])
    {
        if (src[i] < '0' || src[i] > '9')
            return(0);     
        i++;
    }
    return(1);   
    
}

long	convert_number(char *s)
{
	long	n;
	int		sign;
	int		i;

	n = 0;
	sign = 1;
	i = 0;
	if (s[i] == '+' || s[i] == '-')
	{
		if (s[i] == '-')
			sign = -1;
		i++;
	}
	while (s[i] >= '0' && s[i] <= '9' && n <= (long)INT_MAX + 1)
	{
		n = n * 10 + (s[i] - '0');
		i++;
	}
	return (n * sign);
}

int	check_overflow(long number)
{
	if (number < INT_MIN || number > INT_MAX)
		return (0);
	return (1);
}