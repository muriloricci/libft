/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_split.c                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/12 16:17:52 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/16 13:09:31 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(char const *s, char c)
{
	size_t	count;
	size_t	i;
	int		word;

	count = 0;
	i = 0;
	word = 0;
	while (s[i])
	{
		if (s[i] != c && word == 0)
		{
			word = 1;
			count++;
		}
		else if (s[i] == c)
			word = 0;
		i++;
	}
	return (count);
}

static char	**free_all(char **array, size_t count)
{
	size_t	i;

	i = 0;
	while (i < count)
	{
		free(array[i]);
		i++;
	}
	free(array);
	return (NULL);
}

static char	*get_next_word(char const *s, char c, size_t *i)
{
	size_t	start;

	while (s[*i] && s[*i] == c)
		(*i)++;
	start = *i;
	while (s[*i] && s[*i] != c)
		(*i)++;
	return (ft_substr(s, start, (*i) - start));
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	size_t	i;
	size_t	w;
	size_t	words;

	if (s == NULL)
		return (NULL);
	words = count_words(s, c);
	result = malloc(sizeof(char *) * (words + 1));
	if (result == NULL)
		return (NULL);
	i = 0;
	w = 0;
	while (w < words)
	{
		result[w] = get_next_word(s, c, &i);
		if (result[w] == NULL)
			return (free_all(result, w));
		w++;
	}
	result[words] = NULL;
	return (result);
}

// int	main(void)
// {
// 	char	s[] = "ASDF QWERty ZXCC";
// 	char	c = ' ';
// 	char	**output;
// 	size_t	i;

// 	output = ft_split(s, c);

// 	i = 0;
// 	while (output[i])
// 	{
// 		printf("output[%zu]: %s\n", i, output[i]);
// 		i++;
// 	}

// 	i = 0;
// 	while (output[i])
// 	{
// 		free(output[i]);
// 		i++;
// 	}
// 	free(output);
// }
