/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   excuter_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yikoubaz <yikoubaz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 10:43:17 by yikoubaz          #+#    #+#             */
/*   Updated: 2026/02/02 23:10:17 by yikoubaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	is_valid_inst(char *s)
{
	if (!ft_strncmp("pa\n", s, 3))
		return (1);
	if (!ft_strncmp("pb\n", s, 3))
		return (1);
	if (!ft_strncmp("sa\n", s, 3))
		return (1);
	if (!ft_strncmp("sb\n", s, 3))
		return (1);
	if (!ft_strncmp("ss\n", s, 3))
		return (1);
	if (!ft_strncmp("ra\n", s, 3))
		return (1);
	if (!ft_strncmp("rb\n", s, 3))
		return (1);
	if (!ft_strncmp("rr\n", s, 3))
		return (1);
	if (!ft_strncmp("rra\n", s, 4))
		return (1);
	if (!ft_strncmp("rrb\n", s, 4))
		return (1);
	if (!ft_strncmp("rrr\n", s, 4))
		return (1);
	return (0);
}

int	is_valid_move(t_data *data)
{
	if (!data->str)
		return (0);
	while (data)
	{
		if (!is_valid_inst(data->str))
			return (0);
		data = data->next;
	}
	return (1);
}

static int	exec_len3(t_list **a, t_list **b, char *s)
{
	if (!ft_strncmp("pa\n", s, 3))
		return (pa(b, a, 0), 1);
	if (!ft_strncmp("pb\n", s, 3))
		return (pb(a, b, 0), 1);
	if (!ft_strncmp("sa\n", s, 3))
		return (sa(a, 0), 1);
	if (!ft_strncmp("sb\n", s, 3))
		return (sb(b, 0), 1);
	if (!ft_strncmp("ss\n", s, 3))
		return (ss(a, b, 0), 1);
	if (!ft_strncmp("ra\n", s, 3))
		return (ra(a, 0), 1);
	if (!ft_strncmp("rb\n", s, 3))
		return (rb(b, 0), 1);
	if (!ft_strncmp("rr\n", s, 3))
		return (rr(a, b, 0), 1);
	return (0);
}

static int	exec_len4(t_list **a, t_list **b, char *s)
{
	if (!ft_strncmp("rra\n", s, 4))
		return (rra(a, 0), 1);
	if (!ft_strncmp("rrb\n", s, 4))
		return (rrb(b, 0), 1);
	if (!ft_strncmp("rrr\n", s, 4))
		return (rrr(a, b, 0), 1);
	return (0);
}

void	excute_moves(t_list **a, t_list **b, t_data *moves)
{
	while (moves)
	{
		if (!exec_len3(a, b, moves->str))
			exec_len4(a, b, moves->str);
		moves = moves->next;
	}
}
