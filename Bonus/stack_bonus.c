/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yikoubaz <yikoubaz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 10:45:58 by yikoubaz          #+#    #+#             */
/*   Updated: 2026/02/02 18:01:17 by yikoubaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	create_stack(t_list **top, long value, char **spl)
{
	if (value > INT_MAX || value < INT_MIN)
	{
		clear_stack(top);
		free_list(spl);
		ft_err_exit();
	}
	ft_lstadd_back(top, ft_lstnew(value));
}
