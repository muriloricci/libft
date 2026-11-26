/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strlen.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/29 10:39:14 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/09 10:55:03 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

// int	main(void)
// {
// 	char	s1[] = "Test";
// 	char	s2[] = "This is a test";
// 	char	s3[] = "This is also a test";

// 	printf("INPUT: %s | LENGTH: %zu\n", s1, ft_strlen(s1));
// 	printf("INPUT: %s | LENGTH: %zu\n", s2, ft_strlen(s2));
// 	printf("INPUT: %s | LENGTH: %zu", s3, ft_strlen(s3));
// }