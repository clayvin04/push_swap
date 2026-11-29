#include "parsing.h"

void	init_config(t_config *cfg)
{
	cfg->strategy = ADAPTIVE;
	cfg->bench = 0;
	cfg->count = 0;
} 

int	ft_strcmp(const char *s1, const char *s2)
{
	size_t	i;

	i = 0;
	while (s1[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

int	is_flag(char *arg)
{
	if (ft_strcmp(arg, "--simple") == 0)
		return (1);
	if (ft_strcmp(arg, "--medium") == 0)
		return (1);
	if (ft_strcmp(arg, "--complex") == 0)
		return (1);
	if (ft_strcmp(arg, "--adaptive") == 0)
		return (1);
	if (ft_strcmp(arg, "--bench") == 0)
		return (1);
	return (0);
}

static int	set_strategy(t_config *cfg, t_strategy strategy)
{
	cfg->strategy = strategy;
	return (1);
}

int	parse_flag(char *arg, t_config *cfg)
{
	if (ft_strcmp(arg, "--bench") == 0)
		cfg->bench = 1;
	else if (ft_strcmp(arg, "--simple") == 0)
		return (set_strategy(cfg, SIMPLE));
	else if (ft_strcmp(arg, "--medium") == 0)
		return (set_strategy(cfg, MEDIUM));
	else if (ft_strcmp(arg, "--complex") == 0)
		return (set_strategy(cfg, COMPLEX));
	else if (ft_strcmp(arg, "--adaptive") == 0)
		return (set_strategy(cfg, ADAPTIVE));
	return (1);
}