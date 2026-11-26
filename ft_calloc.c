/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_calloc.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/09 12:17:25 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/12 11:30:32 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char	*ptr;
	size_t			total_bytes;
	size_t			i;

	if (nmemb > 0 && size > (((size_t)-1) / nmemb))
		return (NULL);
	total_bytes = nmemb * size;
	ptr = malloc(total_bytes);
	if (ptr == NULL)
		return (NULL);
	i = 0;
	while (i < total_bytes)
	{
		ptr[i] = 0;
		i++;
	}
	return (ptr);
}

// int	main(void)
// {
// 	int	*arr;
// 	size_t	i;
// 	size_t	n;
// 	int size;

// 	n = 10;
// 	size = sizeof(int);
// 	arr = ft_calloc(n, size);
// 	if (arr == NULL)
// 	{
// 		printf("(NULL)");
// 		return (1);
// 	}
// 	i = 0;
// 	while (i < n)
// 	{
// 		printf("arr[%zu] = %d\n", i, arr[i]);
// 		i++;
// 	}
// 	free(arr);
// 	printf("\n");
// 	arr = calloc(n, size);
// 	if (arr == NULL)
// 	{
// 		printf("(NULL)\n");
// 	}
// 	i = 0;
// 	while (i < n)
// 	{
// 		printf("arr[%zu] = %d\n", i, arr[i]);
// 		i++;
// 	}
// 	free(arr);
// }