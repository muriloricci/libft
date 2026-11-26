/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstdelone.c                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/15 12:57:27 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/16 12:29:08 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// void	del_func(void *content)
// {
// 	printf("Deleting: %s\n", (char *)content);
// }

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (lst == NULL || del == NULL)
		return ;
	del(lst->content);
	free(lst);
}

// int	main(void)
// {
// 	t_list	*list;
// 	t_list	*second;
// 	t_list	*current;

// 	list = NULL;
// 	ft_lstadd_back(&list, ft_lstnew("A"));
// 	ft_lstadd_back(&list, ft_lstnew("B"));
// 	ft_lstadd_back(&list, ft_lstnew("C"));
// 	second = list->next;
// 	ft_lstdelone(list, del_func);
// 	list = second;
// 	current = list;
// 	while (current != NULL)
// 	{
// 		printf("%s ", (char *)current->content);
// 		current = current->next;
// 	}
// 	return (0);
// }