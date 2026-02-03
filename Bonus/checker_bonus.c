/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yikoubaz <yikoubaz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 13:32:13 by yikoubaz          #+#    #+#             */
/*   Updated: 2026/02/02 21:36:31 by yikoubaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static	void	ft_process(t_list **a, t_list **b, t_data *head)
{
	excute_moves(a, b, head);
	if (is_sorted(a) && *b == NULL)
		ft_putstr_fd("OK\n", 1);
	else
		ft_putstr_fd("KO\n", 1);
}

int	main(int argc, char **argv)
{
	t_list	*stack_a;
	t_list	*stack_b;
	t_data	*head;
	char	*buf;

	if (argc > 1)
	{
		stack_a = parse_logic(argc, argv);
		stack_b = NULL;
		head = NULL;
		buf = get_next_line(0);
		while (buf != NULL)
		{
			create_list(&head, buf);
			free(buf);
			if (!is_valid_move(head))
				ft_handl(&head, &stack_a);
			buf = get_next_line(0);
		}
		ft_process(&stack_a, &stack_b, head);
		ft_free_stack_list(&stack_a, &stack_b, &head);
	}
	return (0);
}
