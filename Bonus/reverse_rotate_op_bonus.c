/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate_op_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yikoubaz <yikoubaz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 10:44:18 by yikoubaz          #+#    #+#             */
/*   Updated: 2026/02/01 16:50:31 by yikoubaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	reverse_rotate(t_list **stack)
{
	t_list	*first;
	t_list	*last;
	t_list	*current;

	if (ft_lstsize(*stack) < 2)
		return ;
	current = *stack;
	while (current->next->next)
		current = current->next;
	first = *stack;
	last = ft_lstlast(*stack);
	last->next = first;
	*stack = last;
	current->next = NULL;
}

void	rra(t_list **stack_a, int is_allowed)
{
	if (is_allowed)
		ft_putstr_fd("rra\n", 1);
	reverse_rotate(stack_a);
}

void	rrb(t_list **stack_b, int is_allowed)
{
	if (is_allowed)
		ft_putstr_fd("rrb\n", 1);
	reverse_rotate(stack_b);
}

void	rrr(t_list **stack_a, t_list **stack_b, int is_allowed)
{
	if (is_allowed)
		ft_putstr_fd("rrr\n", 1);
	reverse_rotate(stack_b);
	reverse_rotate(stack_a);
}
