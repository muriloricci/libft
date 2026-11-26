/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstadd_back.c                                   :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/15 12:44:51 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/15 14:34:36 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last_node;

	if (lst == NULL || new == NULL)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	last_node = ft_lstlast(*lst);
	last_node->next = new;
}

// int	main(void)
// {
// 	t_list	*list;
// 	t_list	*current;
// 	t_list	*next;

// 	list = NULL;
// 	ft_lstadd_back(&list, ft_lstnew("A"));
// 	ft_lstadd_back(&list, ft_lstnew("B"));
// 	ft_lstadd_back(&list, ft_lstnew("C"));
// 	current = list;
// 	while (current != NULL)
// 	{
// 		printf("%s ", (char *)current->content);
// 		current = current->next;
// 	}
// 	printf("\n");
// 	while (list != NULL)
// 	{
// 		next = list->next;
// 		free(list);
// 		list = next;
// 	}
// 	return (0);
// }
