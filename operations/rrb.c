/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrb.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-baji <zel-baji@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 10:36:54 by zel-baji          #+#    #+#             */
/*   Updated: 2025/02/01 11:39:27 by zel-baji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils_header.h"


void	rrb(t_stack **b)
{
	t_stack	*cur;
	t_stack	*pr;

	if (!*b || !(*b)->next)
		return ;
	cur = *b;
	while (cur->next)
	{
		pr = cur;
		cur = cur->next;
	}
	pr->next = NULL;
	cur->next = *b;
	*b = cur;
	write(1, "rrb\n", 4);
}
