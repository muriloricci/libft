/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstmap.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/16 12:54:34 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/16 15:50:32 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// void	*upper_func(void *content)
// {
// 	char	*copy;

// 	copy = ft_strdup((char *)content);
// 	if (copy != NULL && copy[0] >= 'a' && copy[0] <= 'z')
// 		copy[0] = copy[0] - 32;
// 	return (copy);
// }

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_lst;
	void	*new_content;
	t_list	*new_node;

	if (lst == NULL || f == NULL || del == NULL)
		return (NULL);
	new_lst = NULL;
	while (lst)
	{
		new_content = f(lst->content);
		new_node = ft_lstnew(new_content);
		if (new_node == NULL)
		{
			del(new_content);
			ft_lstclear(&new_lst, del);
			return (NULL);
		}
		ft_lstadd_back(&new_lst, new_node);
		lst = lst->next;
	}
	return (new_lst);
}

// int	main(void)
// {
// 	t_list	*orig;
// 	t_list	*mapped;
// 	t_list	*current;

// 	orig = NULL;
// 	ft_lstadd_back(&orig, ft_lstnew(ft_strdup("abc")));
// 	ft_lstadd_back(&orig, ft_lstnew(ft_strdup("def")));
// 	ft_lstadd_back(&orig, ft_lstnew(ft_strdup("ghi")));
// 	mapped = ft_lstmap(orig, upper_func, free);
// 	current = mapped;
// 	while (current != NULL)
// 	{
// 		printf("%s ", (char *)current->content);
// 		current = current->next;
// 	}
// 	printf("\n");
// 	current = orig;
// 	while (current != NULL)
// 	{
// 		printf("%s ", (char *)current->content);
// 		current = current->next;
// 	}
// 	printf("\n");
// 	ft_lstclear(&mapped, free);
// 	ft_lstclear(&orig, free);
// 	return (0);
// }