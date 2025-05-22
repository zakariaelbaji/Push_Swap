/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utls1_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-baji <zel-baji@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/31 13:34:57 by zel-baji          #+#    #+#             */
/*   Updated: 2025/02/06 17:08:49 by zel-baji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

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

int	is_digit(char **res)
{
	int	i;
	int	j;

	j = 0;
	while (res[j])
	{
		i = 0;
		if ((res[j][i] == '-' || res[j][i] == '+') && res[j][i + 1] >= '0'
			&& res[j][i + 1] <= '9')
			i++;
		while (res[j][i])
		{
			if (res[j][i] < '0' || res[j][i] > '9')
				return (0);
			i++;
		}
		j++;
	}
	return (1);
}

int	sorted(t_stack *stack)
{
	while (stack->next)
	{
		if (stack->data > stack->next->data)
			return (0);
		stack = stack->next;
	}
	return (1);
}

void	rb(t_stack **b)
{
	t_stack	*temp;
	t_stack	*last;

	if (*b == NULL || (*b)->next == NULL)
		return ;
	temp = *b;
	*b = (*b)->next;
	last = *b;
	while (last->next)
		last = last->next;
	last->next = temp;
	temp->next = NULL;
}
