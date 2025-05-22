/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_bonus.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-baji <zel-baji@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/31 13:30:53 by zel-baji          #+#    #+#             */
/*   Updated: 2025/02/04 11:50:22 by zel-baji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	pa(t_stack **sa, t_stack **sb)
{
	t_stack	*tmp;

	if (!sb || !(*sb))
		return ;
	tmp = *sb;
	*sb = (*sb)->next;
	tmp->next = *sa;
	*sa = tmp;
}

void	ra(t_stack **a)
{
	t_stack	*first;
	t_stack	*last;

	if (!*a || !(*a)->next)
		return ;
	first = *a;
	last = *a;
	while (last->next)
		last = last->next;
	*a = first->next;
	first->next = NULL;
	last->next = first;
}

void	rr(t_stack **a, t_stack **b)
{
	ra(a);
	ra(b);
}

void	pb(t_stack **sa, t_stack **sb)
{
	t_stack	*tmp;

	if (!sa || !(*sa))
		return ;
	tmp = *sa;
	*sa = (*sa)->next;
	tmp->next = *sb;
	*sb = tmp;
}

void	sb(t_stack **b)
{
	int	temp;

	temp = (*b)->data;
	(*b)->data = (*b)->next->data;
	(*b)->next->data = temp;
	write(1, "sb\n", 3);
}
