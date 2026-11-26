/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strjoin.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/12 14:04:02 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/12 15:00:04 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	s1_len;
	size_t	s2_len;
	char	*output;

	if (s1 == NULL || s2 == NULL)
		return (NULL);
	s1_len = ft_strlen(s1);
	s2_len = ft_strlen(s2);
	output = malloc(sizeof(char) * (s1_len + s2_len + 1));
	if (output == NULL)
		return (NULL);
	ft_memcpy(output, s1, s1_len);
	ft_memcpy(output + s1_len, s2, s2_len + 1);
	return (output);
}

// int	main(void)
// {
// 	char	s1[] = "this ";
// 	char	s2[] = "test";
// 	char	*output;

// 	output = ft_strjoin(s1, s2);

// 	printf("%s", output);
// 	free(output);
// }