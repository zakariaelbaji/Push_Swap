/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-baji <zel-baji@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 11:08:51 by zel-baji          #+#    #+#             */
/*   Updated: 2025/02/04 11:51:02 by zel-baji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				data;
	struct s_stack	*next;
}					t_stack;

size_t				ft_strlen(char *s);
char				*ft_strdup(char *s);
void				parse_input(int ac, char **av, t_stack **a);
int					sorted(t_stack *a);
long				ft_atol(const char *str);
int					is_digit(char **res);
t_stack				*lst_new(int data);
int					is_duplicate(t_stack *a, int re);
char				**ft_split(char const *s, char c);

void				pb(t_stack **a, t_stack **b);
void				pa(t_stack **a, t_stack **b);
void				rb(t_stack **b);
void				ra(t_stack **a);
void				rr(t_stack **a, t_stack **b);
void				ss(t_stack **a, t_stack **b);
void				rrb(t_stack **b);
void				rra(t_stack **a);
void				rrr(t_stack **a, t_stack **b);
void				sa(t_stack **a);
void				sb(t_stack **b);
int					sorted(t_stack *a);
void				free_list(t_stack *a);
void				free_s(char **s);
void				free_list(t_stack *a);
void				if_duplicate(t_stack *temp, t_stack **a, char **res,
						long result);
void				is_temp_valid(t_stack *temp, t_stack **a, char **res);
void				is_more_max(long result, t_stack **a, char **res);
void				ss(t_stack **a, t_stack **b);
void				ft_err(char *line, t_stack *a, t_stack *b);

#endif