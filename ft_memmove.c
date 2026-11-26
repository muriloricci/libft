/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memmove.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/08 09:59:47 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/12 13:55:56 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*temp_dest;
	unsigned char	*temp_src;
	size_t			i;

	if (dest == NULL && src == NULL)
		return (dest);
	temp_dest = (unsigned char *)dest;
	temp_src = (unsigned char *)src;
	i = 0;
	if (temp_dest > temp_src)
	{
		while (n > 0)
		{
			n--;
			temp_dest[n] = temp_src[n];
		}
		return (dest);
	}
	while (i < n)
	{
		temp_dest[i] = temp_src[i];
		i++;
	}
	return (dest);
}

// int	main(void)
// {
// 	char	src[] = "This is a test";
// 	char	dest[] = "a1a1a1a1a1a1a1a1a1";

// 	printf("%s\n", dest);
// 	ft_memmove(dest, src, 16);
// 	printf("%s", dest);
// 	return (0);
// }