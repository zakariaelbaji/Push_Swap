/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrr.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-baji <zel-baji@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 10:36:57 by zel-baji          #+#    #+#             */
/*   Updated: 2025/01/31 13:38:15 by zel-baji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils_header.h"


void	rr_r(t_stack **b)
{
	t_stack	*curr;
	t_stack	*pr;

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
	rr_r(a);
	rr_r(b);
	write(1, "rrr\n", 4);
}
