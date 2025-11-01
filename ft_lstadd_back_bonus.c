/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbendnan <fbendnan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 16:14:39 by fbendnan          #+#    #+#             */
/*   Updated: 2025/11/01 16:14:40 by fbendnan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*lastnode;

	if (!new || !lst)
		return ;
	lastnode = ft_lstlast(*lst);
	lastnode->next = new;
	new->next = NULL;
}

// #include <stdio.h>
// int main()
// {
// 	t_list *node1 = ft_lstnew(ft_strdup("hello\n"));
// 	t_list *node2 = ft_lstnew(ft_strdup("world\n"));
// 	t_list *node3 = ft_lstnew(ft_strdup("heeeeey\n"));
// 	t_list *node4 = ft_lstnew(ft_strdup("111112\n"));
// 	printf("%s", (char *)node1->content);
// 	printf("%s", (char *)node2->content);
// 	node1->next= node2;
// 	node2->next= node3;
// 	node3->next= node4;
// 	node4->next= NULL;
// 	// ft_lstadd_back(&node2, node1);
// 	node4->next = node1;
// 	node1->next = NULL;
// 	// node2->next = node1;
// 	while (node2)
//     {
//        printf("%s", (char *)node2->content);
// 	   node2 = node2->next;
//     }
// 	// ft_lstadd_front()
// }