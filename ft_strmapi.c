/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strmapi.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/14 12:40:37 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/14 13:18:18 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t			len;
	char			*output;
	unsigned int	i;

	if (s == NULL || f == NULL)
		return (NULL);
	len = ft_strlen(s);
	output = malloc(sizeof(char) * len + 1);
	if (output == NULL)
		return (NULL);
	i = 0;
	while (i < len)
	{
		output[i] = f(i, s[i]);
		i++;
	}
	output[i] = '\0';
	return (output);
}

// char	add_index(unsigned int i, char c)
// {
// 	return (c + i);
// }

// int	main(void)
// {
// 	char	s[] = "aaa";
// 	char	*output;

// 	output = ft_strmapi(s, add_index);
// 	printf("[%s]", output);

// 	free(output);
// }