/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_op_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yikoubaz <yikoubaz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 10:45:18 by yikoubaz          #+#    #+#             */
/*   Updated: 2026/02/01 16:52:17 by yikoubaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	ft_swap(t_list **head)
{
	t_list	*ptr_1;
	t_list	*ptr_2;

	if (!head || !*head || !(*head)->next)
		return ;
	ptr_1 = *head;
	ptr_2 = ptr_1->next;
	ptr_1->next = ptr_2->next;
	ptr_2->next = ptr_1;
	*head = ptr_2;
}

void	sa(t_list **stack_a, int is_allowed)
{
	if (is_allowed)
		ft_putstr_fd("sa\n", 1);
	ft_swap(stack_a);
}

void	sb(t_list **stack_b, int is_allowed)
{
	if (is_allowed)
		ft_putstr_fd("sb\n", 1);
	ft_swap(stack_b);
}

void	ss(t_list **stack_a, t_list **stack_b, int is_allowed)
{
	if (is_allowed)
		ft_putstr_fd("ss\n", 1);
	ft_swap(stack_a);
	ft_swap(stack_b);
}
