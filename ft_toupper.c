/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_toupper.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/29 14:00:39 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/09 11:50:43 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int s)
{
	if (s >= 'a' && s <= 'z')
		s = s - 32;
	return (s);
}

// int	main(void)
// {
// 	printf("%c\n", ft_toupper('a'));
// }