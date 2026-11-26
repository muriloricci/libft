/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_itoa.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/14 11:07:11 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/14 12:39:27 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_bytes(long nb)
{
	int	size;

	size = 2;
	while (nb >= 10)
	{
		size++;
		nb = nb / 10;
	}
	return (size);
}

char	*ft_itoa(int n)
{
	char	*output;
	long	n_copy;
	int		size;

	n_copy = n;
	if (n_copy < 0)
		n_copy = -n_copy;
	size = count_bytes(n_copy);
	if (n < 0)
		size++;
	output = malloc(sizeof(char) * size);
	if (output == NULL)
		return (NULL);
	output[size - 1] = '\0';
	while (size > 1)
	{
		output[size - 2] = n_copy % 10 + '0';
		n_copy = n_copy / 10;
		size--;
	}
	if (n < 0)
		output[0] = '-';
	return (output);
}

// int	main(void)
// {
// 	int		n;
// 	char	*output;

// 	n = 5;
// 	output = ft_itoa(n);
// 	printf("%s", output);
// 	free(output);
// }
