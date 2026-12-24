#include "push_swap.h"

static int	is_separator(char c, char separator)
{
	if (c == separator)
		return (1);
	if (separator == ' ' && (c == '\t' || c == '\n' || c == '\r'
				|| c == '\v' || c == '\f'))
		return (1);
	return (0);
}

static int	word_count(char const *str, char separator)
{
	int	count;

	count = 0;
	while (*str)
	{
		while (*str && is_separator(*str, separator))
			str++;
		if (*str)
			count++;
		while (*str && !is_separator(*str, separator))
			str++;
	}
	return (count);
}

static char	*word_copy(char const *str, int len)
{
	char	*word;
	int		i;

	word = malloc(sizeof(char) * (len + 1));
	if (!word)
		return (NULL);
	i = 0;
	while (i < len)
	{
		word[i] = str[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

static int	copy_split_word(char **parts, int index, char const **str,
		char separator)
{
	int	len;

	while (**str && is_separator(**str, separator))
		(*str)++;
	len = 0;
	while ((*str)[len] && !is_separator((*str)[len], separator))
		len++;
	parts[index] = word_copy(*str, len);
	if (!parts[index])
		return (0);
	*str += len;
	return (1);
}

char	**ft_split(char const *str, char separator)
{
	char	**parts;
	int		count;
	int		i;

	if (!str)
		return (NULL);
	count = word_count(str, separator);
	parts = malloc(sizeof(char *) * (count + 1));
	if (!parts)
		return (NULL);
	i = 0;
	while (*str && i < count)
	{
		if (!copy_split_word(parts, i, &str, separator))
		{
			parts[i] = NULL;
			free_split(parts);
			return (NULL);
		}
		i++;
	}
	parts[i] = NULL;
	return (parts);
}
