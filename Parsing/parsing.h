#ifndef PARSING_H
# define PARSING_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef enum e_strategy
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_strategy;

typedef struct s_config
{
	t_strategy	strategy;
	int			bench;
	int			count;
}	t_config;


/* split_utils.c */
int		ft_isspace(char c);
size_t	count_words(char *s);
void	free_all(char **result, size_t count);
char	*ft_substr(char *str, size_t start, size_t len);

/* ft_split.c */
char	**ft_split(char *s);

/* flags.c */
int		ft_strcmp(const char *s1, const char *s2);
int		is_flag(char *arg);
int		parse_flag(char *arg, t_config *cfg);

/* number.c */
int		is_valid_number(char *src);
long	convert_number(char *s);
int		check_overflow(long number);

/* duplicates.c */
int		check_duplicates(int *numbers, int count);

/* parse_args.c */
size_t	count_numbers(int argc, char **argv);
int		parse_args(int argc, char **argv, t_config *cfg, int *numbers);

/* config.c / error.c */
void	init_config(t_config *cfg);
int		error_exit(int *numbers);

#endif