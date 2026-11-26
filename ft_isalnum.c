/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_isalnum.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/30 10:12:48 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/09 11:25:45 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int s)
{
	if (s >= 'A' && s <= 'Z')
		return (1);
	else if (s >= 'a' && s <= 'z')
		return (1);
	else if (s >= '0' && s <= '9')
		return (1);
	else
		return (0);
}

// int	main(void)
// {
// 	printf("%d", ft_isalnum('a'));
// 	return (0);
// }