/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strlcpy.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/30 10:48:21 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/16 15:55:37 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	int		src_len;
	size_t	i;

	src_len = 0;
	while (src[src_len])
		src_len++;
	if (size == 0)
		return (src_len);
	i = 0;
	while (src[i] && i < (size - 1))
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (src_len);
}

// int	main(void)
// {
// 	char	src[] = "asdaaaaaaaa";
// 	char	dst[] = "asdfdddddddddddd";

// 	printf("src: %s | dst: %s | size: %d",
// 		src,
// 		dst,
// 		ft_strlcpy(dst, src, 10)
// 	);

// 	return (0);
// }