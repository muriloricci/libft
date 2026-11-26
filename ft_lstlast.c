/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstlast.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/15 12:22:01 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/16 13:10:32 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (lst == NULL)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}

// int	main(void)
// {
// 	t_list	*list;

// 	list = NULL;
// 	ft_lstadd_front(&list, ft_lstnew("A"));
// 	ft_lstadd_front(&list, ft_lstnew("B"));
// 	ft_lstadd_front(&list, ft_lstnew("C"));
// 	ft_lstadd_front(&list, ft_lstnew("D"));

// 	printf("%s", (char *)ft_lstlast(list)->content);
// 	free(list);
// 	return (0);
// }