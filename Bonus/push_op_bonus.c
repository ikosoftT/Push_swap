/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_op_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yikoubaz <yikoubaz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 10:43:55 by yikoubaz          #+#    #+#             */
/*   Updated: 2026/02/02 23:19:36 by yikoubaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	ft_push(t_list **src, t_list **dest)
{
	t_list	*tmp;

	if (ft_lstsize(*src) == 0)
		return ;
	tmp = *src;
	*src = tmp->next;
	tmp->next = *dest;
	*dest = tmp;
}

void	pb(t_list **stack_a, t_list **stack_b, int is_allowed)
{
	if (is_allowed)
		ft_putstr_fd("pb\n", 1);
	ft_push(stack_a, stack_b);
}

void	pa(t_list **stack_b, t_list **stack_a, int is_allowed)
{
	if (is_allowed)
		ft_putstr_fd("pa\n", 1);
	ft_push(stack_b, stack_a);
}
