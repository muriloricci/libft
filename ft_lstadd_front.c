/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstadd_front.c                                  :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/14 16:33:49 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/15 11:31:33 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (lst == NULL || new == NULL)
		return ;
	new->next = *lst;
	*lst = new;
}

// int	main(void)
// {
// 	t_list	*list;
// 	t_list	*current;
// 	t_list	*next;

// 	list = NULL;
// 	ft_lstadd_front(&list, ft_lstnew("A"));
// 	ft_lstadd_front(&list, ft_lstnew("B"));
// 	ft_lstadd_front(&list, ft_lstnew("C"));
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
