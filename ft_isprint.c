/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_isprint.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/30 10:22:36 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/09 11:26:36 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int s)
{
	if (s >= 32 && s <= 126)
		return (1);
	else
		return (0);
}

// int	main(void)
// {
// 	printf("%d", ft_isprint('!'));
// 	return (0);
// }