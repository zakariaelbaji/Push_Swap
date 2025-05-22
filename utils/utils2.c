/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-baji <zel-baji@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 10:37:21 by zel-baji          #+#    #+#             */
/*   Updated: 2025/02/06 17:08:04 by zel-baji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils_header.h"

int	min(t_stack *stack)
{
	int		min_val;
	t_stack	*current;

	if (!stack)
		return (0);
	min_val = stack->data;
	current = stack->next;
	while (current)
	{
		if (current->data < min_val)
			min_val = current->data;
		current = current->next;
	}
	return (min_val);
}

int	wich_half(t_stack *stack, int value)
{
	int		pos;
	int		size;
	t_stack	*tmp;

	pos = 0;
	size = 0;
	tmp = stack;
	while (tmp)
	{
		size++;
		tmp = tmp->next;
	}
	tmp = stack;
	while (tmp)
	{
		if (tmp->data == value)
			break ;
		pos++;
		tmp = tmp->next;
	}
	if (pos < size / 2)
		return (1);
	return (2);
}

t_stack	*lst_new(int data)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->data = data;
	node->next = NULL;
	return (node);
}

int	is_duplicate(t_stack *a, int re)
{
	while (a)
	{
		if (a->data == re)
			return (0);
		else
			a = a->next;
	}
	return (1);
}
