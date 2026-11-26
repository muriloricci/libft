/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstsize.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/15 11:32:10 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/16 13:10:24 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	i;

	i = 0;
	while (lst)
	{
		i++;
		lst = lst->next;
	}
	return (i);
}

// int	main(void)
// {
// 	t_list	*list;

// 	list = NULL;
// 	ft_lstadd_front(&list, ft_lstnew("A"));
// 	ft_lstadd_front(&list, ft_lstnew("B"));
// 	ft_lstadd_front(&list, ft_lstnew("C"));
// 	ft_lstadd_front(&list, ft_lstnew("D"));

// 	printf("%d", ft_lstsize(list));
// 	free(list);
// 	return (0);
// }