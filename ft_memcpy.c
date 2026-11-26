/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memcpy.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/07 10:20:11 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/09 11:32:00 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*temp_dest;
	unsigned char	*temp_src;
	size_t			i;

	if (dest == NULL && src == NULL)
		return (dest);
	temp_dest = (unsigned char *)dest;
	temp_src = (unsigned char *)src;
	i = 0;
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
// 	ft_memcpy(dest, src, 16);
// 	printf("%s", dest);
// 	return (0);
// }