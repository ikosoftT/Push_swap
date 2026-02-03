/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_op_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yikoubaz <yikoubaz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 10:44:50 by yikoubaz          #+#    #+#             */
/*   Updated: 2026/02/02 23:21:19 by yikoubaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	rotate(t_list **stack)
{
	t_list	*first;
	t_list	*last;

	if (!stack || !(*stack) || !(*stack)->next)
		return ;
	first = *stack;
	*stack = first->next;
	last = ft_lstlast(*stack);
	last->next = first;
	first->next = NULL;
}

void	ra(t_list **satck_a, int is_allowed)
{
	if (is_allowed)
		ft_putstr_fd("ra\n", 1);
	rotate(satck_a);
}

void	rb(t_list **satck_b, int is_allowed)
{
	if (is_allowed)
		ft_putstr_fd("rb\n", 1);
	rotate(satck_b);
}

void	rr(t_list **stack_a, t_list **stack_b, int is_allowed)
{
	if (is_allowed)
		ft_putstr_fd("rr\n", 1);
	rotate(stack_a);
	rotate(stack_b);
}
