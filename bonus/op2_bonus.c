/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op2_bonus.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-baji <zel-baji@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/31 13:28:31 by zel-baji          #+#    #+#             */
/*   Updated: 2025/02/04 11:50:15 by zel-baji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	rrb(t_stack **sa)
{
	t_stack	*tmp;
	t_stack	*prev;

	if (!*sa || !(*sa)->next)
		return ;
	tmp = *sa;
	while (tmp->next)
	{
		prev = tmp;
		tmp = tmp->next;
	}
	prev->next = NULL;
	tmp->next = *sa;
	*sa = tmp;
}

void	rra(t_stack **b)
{
	t_stack	*curr;
	t_stack	*pr;

	if (*b == NULL || (*b)->next == NULL)
		return ;
	curr = *b;
	while (curr->next)
	{
		pr = curr;
		curr = curr->next;
	}
	pr->next = NULL;
	curr->next = *b;
	*b = curr;
}

void	rrr(t_stack **a, t_stack **b)
{
	rra(a);
	rra(b);
}

void	sa(t_stack **a)
{
	int	temp;

	if (*a == NULL || (*a)->next == NULL)
		return ;
	temp = (*a)->data;
	(*a)->data = (*a)->next->data;
	(*a)->next->data = temp;
}

void	ss(t_stack **a, t_stack **b)
{
	sa(a);
	sa(b);
}
