/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_isalpha.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/28 12:46:49 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/09 11:26:11 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int s)
{
	if (s >= 'A' && s <= 'Z')
		return (1);
	else if (s >= 'a' && s <= 'z')
		return (1);
	else
		return (0);
}

// int	main(void)
// {
// 	printf("%d", ft_isalpha('!'));
// 	return (0);
// }