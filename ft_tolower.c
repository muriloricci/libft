/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_tolower.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/29 14:16:22 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/09 11:50:25 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int s)
{
	if (s >= 'A' && s <= 'Z')
		s = s + 32;
	return (s);
}

// int	main(void)
// {
// 	printf("%c\n", ft_tolower('A'));
// }