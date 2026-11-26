/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_atoi.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/29 10:46:21 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/16 14:47:19 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_space(char str)
{
	int	i;

	i = 0;
	if (str == ' ' || str == '\f' || str == '\n' || str == '\r')
		return (1);
	else if (str == '\t' || str == '\v')
		return (1);
	i = i + 1;
	return (0);
}

int	ft_atoi(const char *str)
{
	int	i;
	int	num;
	int	sign;

	i = 0;
	num = 0;
	sign = 1;
	while (is_space(str[i]))
		i = i + 1;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -sign;
		i = i + 1;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		num = num * 10 + (str[i] - '0');
		i = i + 1;
	}
	return (num * sign);
}

// int	main(void)
// {
// 	char	str[] = "--123";

// 	printf("%d\n", ft_atoi(str));
// 	return (0);
// }