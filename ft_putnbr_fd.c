/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_putnbr_fd.c                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/14 14:57:55 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/14 15:20:30 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	long	nbr;
	int		divisor;
	char	chr;

	nbr = n;
	if (nbr < 0)
	{
		ft_putchar_fd('-', fd);
		nbr = -nbr;
	}
	divisor = 1;
	while (nbr / divisor >= 10)
		divisor *= 10;
	while (divisor > 0)
	{
		chr = nbr / divisor + '0';
		write(fd, &chr, 1);
		nbr %= divisor;
		divisor /= 10;
	}
}

// int	main(void)
// {
// 	int	n;

// 	n = 42;
// 	ft_putnbr_fd(n, 1);
// }
