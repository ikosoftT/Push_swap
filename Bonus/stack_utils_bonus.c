/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yikoubaz <yikoubaz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 10:46:35 by yikoubaz          #+#    #+#             */
/*   Updated: 2026/02/02 23:25:10 by yikoubaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	check_dup(t_list *top)
{
	t_list	*next;

	while (top)
	{
		next = top->next;
		while (next)
		{
			if (top->content == next->content)
				return (0);
			next = next->next;
		}
		top = top->next;
	}
	return (1);
}

void	clear_list(t_data **head)
{
	t_data	*tmp;

	while (*head)
	{
		tmp = (*head)->next;
		free((*head)->str);
		free(*head);
		*head = tmp;
	}
}

void	clear_stack(t_list **top)
{
	t_list	*tmp;

	while (*top)
	{
		tmp = (*top)->next;
		free(*top);
		*top = tmp;
	}
}

int	is_sorted(t_list **stack)
{
	t_list	*i;
	t_list	*j;

	if (ft_lstsize(*stack) == 0)
		return (0);
	i = *stack;
	while (i->next)
	{
		j = i->next;
		if (i->content > j->content)
			return (0);
		i = i->next;
	}
	return (1);
}

void	ft_handl(t_data **head, t_list **stack)
{
	clear_list(head);
	clear_stack(stack);
	get_next_line(-1);
	ft_err_exit();
}
