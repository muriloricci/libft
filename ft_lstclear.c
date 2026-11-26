/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstclear.c                                      :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/15 15:16:33 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/19 11:17:26 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// void	clear_func(void *content)
// {
// 	printf("Deleting: %s\n", (char *)content);
// 	free(content);
// }

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*next_node;

	if (lst == NULL || del == NULL)
		return ;
	while (*lst != NULL)
	{
		next_node = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = next_node;
	}
}

// int	main(void)
// {
// 	t_list	*list;

// 	list = NULL;
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("A")));
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("B")));
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("C")));
// 	ft_lstclear(&list, clear_func);
// 	if (list == NULL)
// 		printf("List is NULL\n");
// 	return (0);
// }
