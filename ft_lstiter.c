/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstiter.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: muricci <muricci@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/16 12:12:14 by muricci       #+#    #+#                 */
/*   Updated: 2026/10/16 12:51:33 by muricci       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// void	upper_func(void *content)
// {
// 	char	*str;

// 	str = (char *)content;
// 	if (str[0] >= 'a' && str[0] <= 'z')
// 		str[0] = str[0] - 32;
// 	printf("%s ", str);
// }

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (lst == NULL || f == NULL)
		return ;
	while (lst != NULL)
	{
		f(lst->content);
		lst = lst->next;
	}
}

// int	main(void)
// {
// 	t_list	*list;

// 	list = NULL;
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("asdf")));
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("qwer")));
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("zxcv")));
// 	ft_lstiter(list, upper_func);
// 	printf("\n");
// 	ft_lstclear(&list, free);
// 	return (0);
// }