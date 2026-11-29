#include "parsing.h"

int	ft_isspace(char c)
{
	return (c == ' ' || (c >= 9 && c <= 13));
}

size_t	count_words(char *s)
{
	size_t	i;
	size_t	words;

	i = 0;
	words = 0;
	if (!s)
		return (0);
	while (s[i])
	{
		while (s[i] && ft_isspace(s[i]))
			i++;
		if (s[i])
			words++;
		while (s[i] && !ft_isspace(s[i]))
			i++;
	}
	return (words);
}

void	free_all(char **result, size_t count)
{
	size_t	i;

	i = 0;
	while (i < count)
		free(result[i++]);
	free(result);
}

char	*ft_substr(char *str, size_t start, size_t len)
{
	char	*res;
	size_t	i;

	res = malloc(len + 1);
	if (!res)
		return (NULL);
	i = 0;
	while (i < len)
	{
		res[i] = str[start + i];
		i++;
	}
	res[i] = '\0';
	return (res);
}