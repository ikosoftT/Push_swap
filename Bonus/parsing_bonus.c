/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yikoubaz <yikoubaz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 14:48:41 by yikoubaz          #+#    #+#             */
/*   Updated: 2026/02/02 23:18:27 by yikoubaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

char	**parse_args(int argc, char **argv)
{
	char	**spl;
	char	*one_str;
	int		j;

	if (!check_empty(argc, argv))
		ft_err_exit();
	one_str = join_all(argc, argv);
	spl = ft_split(one_str, ' ');
	if (!spl || !*spl)
	{
		free(one_str);
		free_list(spl);
		ft_err_exit();
	}
	free(one_str);
	j = -1;
	while (spl[++j])
	{
		if (!is_valid(spl[j]))
		{
			free_list(spl);
			ft_err_exit();
		}
	}
	return (spl);
}

t_list	*parse_logic(int argc, char **argv)
{
	t_list		*top;
	char		**spl;
	int			k;

	top = NULL;
	spl = parse_args(argc, argv);
	if (!spl || !*spl)
	{
		free_list(spl);
		ft_err_exit();
	}
	k = 0;
	while (spl[k])
		create_stack(&top, ft_atol(spl[k++]), spl);
	if (!check_dup(top))
	{
		free_list(spl);
		clear_stack(&top);
		ft_err_exit();
	}
	free_list(spl);
	return (top);
}
