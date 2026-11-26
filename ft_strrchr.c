/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strrchr.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/06 10:23:16 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/12 13:49:47 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	char	*output;

	i = 0;
	output = NULL;
	while (s[i])
	{
		if (s[i] == (char)c)
			output = ((char *) &s[i]);
		i++;
	}
	if ((char)c == '\0')
		output = ((char *) &s[i]);
	return (output);
}

// int	main(void)
// {
// 	char	s[] = "This is a test";
// 	int		c = 'i';

// 	printf("%s", ft_strrchr(s, c));
// }