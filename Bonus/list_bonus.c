/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yikoubaz <yikoubaz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/01 20:25:36 by yikoubaz          #+#    #+#             */
/*   Updated: 2026/02/02 23:15:50 by yikoubaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	ft_free_stack_list(t_list **a, t_list **b, t_data **head)
{
	clear_stack(a);
	clear_stack(b);
	clear_list(head);
}

static	t_data	*get_last(t_data *lst)
{
	while (lst)
	{
		if (lst->next == NULL)
			return (lst);
		lst = lst->next;
	}
	return (NULL);
}

static t_data	*create_node(char *content)
{
	t_data	*my;

	my = malloc(sizeof(t_data));
	if (!my)
		return (NULL);
	my->str = ft_strdup(content);
	if (!my->str)
	{
		free(my);
		return (NULL);
	}
	my->next = NULL;
	return (my);
}

static void	add_back(t_data **lst, t_data *new)
{
	t_data	*last;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	last = get_last(*lst);
	last->next = new;
}

void	create_list(t_data **head, char *buf)
{
	t_data	*node;

	node = create_node(buf);
	if (!node)
		return ;
	add_back(head, node);
}
