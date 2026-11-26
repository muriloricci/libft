/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_isascii.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/30 10:16:04 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/09 11:26:18 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int s)
{
	if (s >= 0 && s <= 127)
		return (1);
	else
		return (0);
}

// int	main(void)
// {
// 	printf("%d", ft_isascii('!'));
// 	return (0);
// }