/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbendnan <fbendnan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 09:02:35 by fbendnan          #+#    #+#             */
/*   Updated: 2025/10/31 22:11:04 by fbendnan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!new || !lst)
		return ;
	new->next = *lst;
	*lst = new;
}

// #include <stdio.h>
// int main()
// {

// 	t_list *node1 = ft_lstnew(ft_strdup("hello\n"));
// 	t_list *node2 = ft_lstnew(ft_strdup("world\n"));
// 	printf("%s", (char *)node1->content);
// 	printf("%s", (char *)node2->content);

// 	ft_lstadd_front(&node1, node2);

// 	// node2->next = node1;
// 	while (node2)
//     {
//        printf("%s", (char *)node2->content);
// 	   node2 = node2->next;
//     }
// 	// ft_lstadd_front()
// }