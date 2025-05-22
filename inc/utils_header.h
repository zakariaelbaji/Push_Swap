/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_header.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-baji <zel-baji@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 10:37:10 by zel-baji          #+#    #+#             */
/*   Updated: 2025/02/03 09:51:03 by zel-baji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_HEADER_H
# define UTILS_HEADER_H

# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				data;
	struct s_stack	*next;
}					t_stack;

void				free_list(t_stack *a);
void				free_s(char **s);

long				ft_atol(const char *str);
void				ft_putnb(int nb);
void				ft_putchar(char c);
char				**ft_split(char const *s, char c);
t_stack				*lst_new(int data);
int					is_digit(char **res);
int					is_duplicate(t_stack *a, int re);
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

void				add_stack(t_stack **a, t_stack *tmp);
void				parse_input(int ac, char **av, t_stack **a);

int					*sort_arr(int *tab, int len);
int					stack_size(t_stack *stack);

int					*stack_to_arr(t_stack *a);
void				ft_sort(t_stack **a, t_stack **b, int len, int *arr);
void				move(int *start, int *end, int size);
int					get_index(t_stack *b, int max_val);
int					max(t_stack *stack);
int					*sort_arr(int *tab, int len);
int					stack_size(t_stack *stack);
void				rotate_max(t_stack **b, int max, int index, int middle);
int					wich_half(t_stack *stack, int value);
int					sorted(t_stack *a);
void				sort(t_stack **a, t_stack **b, int len, int *arr);
int					min(t_stack *a);

void				if_duplicate(t_stack *temp, t_stack **a, char **res,
						long result);
void				is_temp_valid(t_stack *temp, t_stack **a, char **res);
void				is_more_max(long result, t_stack **a, char **res);

#endif