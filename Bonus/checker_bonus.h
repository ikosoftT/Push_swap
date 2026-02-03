/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yikoubaz <yikoubaz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 10:27:52 by yikoubaz          #+#    #+#             */
/*   Updated: 2026/02/03 16:29:51 by yikoubaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include "gnl/get_next_line.h"
# include "../libft/libft.h"

typedef struct data
{
	char		*str;
	struct data	*next;
}	t_data;

t_list	*parse_logic(int argc, char **argv);
char	**parse_args(int argc, char **argv);
void	ft_err_exit(void);
void	free_list(char **spl);
char	*join_all(int argc, char **argv);
int		is_valid(char *arg);
int		check_empty(int argc, char **argv);

void	create_stack(t_list **top, long value, char **spl);
void	create_list(t_data **head, char *buf);
void	ft_free_stack_list(t_list **a, t_list **b, t_data **head);
void	ft_handl(t_data **head, t_list **stack);
void	clear_stack(t_list **top);

void	clear_list(t_data **head);
int		check_dup(t_list *top);
int		is_sorted(t_list **stack);

void	excute_moves(t_list **a, t_list **b, t_data *moves);
int		is_valid_move(t_data *data);

void	pb(t_list **stack_a, t_list **stack_b, int is_allowed);
void	pa(t_list **stack_b, t_list **stack_a, int is_allowed);

void	sa(t_list **stack_a, int is_allowed);
void	sb(t_list **stack_b, int is_allowed);
void	ss(t_list **stack_a, t_list **stack_b, int is_allowed);

void	ra(t_list **stack_a, int is_allowed);
void	rb(t_list **satck_b, int is_allowed);
void	rr(t_list **stack_a, t_list **stack_b, int is_allowed);

void	rra(t_list **stack_a, int is_allowed);
void	rrb(t_list **stack_b, int is_allowed);
void	rrr(t_list **stack_a, t_list **stack_b, int is_allowed);

#endif
