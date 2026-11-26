/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strlcat.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/30 13:06:53 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/16 15:55:12 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	src_len;
	size_t	dst_len;
	size_t	i;

	src_len = 0;
	while (src[src_len])
		src_len++;
	dst_len = 0;
	while (dst[dst_len] && dst_len < size)
		dst_len++;
	if (size == dst_len)
		return (size + src_len);
	i = 0;
	while (src[i] && (dst_len + i) < (size - 1))
	{
		dst[dst_len + i] = src[i];
		i++;
	}
	dst[dst_len + i] = '\0';
	return (dst_len + src_len);
}

// int	main(void)
// {
// 	char	src[] = "qwerty";
// 	char	dst[] = "asdfghhhhhhhhhhhhhh";

// 	printf("src: %s | dst: %s | size: %d",
// 		src,
// 		dst,
// 		ft_strlcat(dst, src, 4)
// 	);

// 	return (0);
// }