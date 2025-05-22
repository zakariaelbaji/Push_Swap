/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rra.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-baji <zel-baji@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 10:36:52 by zel-baji          #+#    #+#             */
/*   Updated: 2025/02/01 11:39:56 by zel-baji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils_header.h"


void	rra(t_stack **a)
{
	t_stack	*cur;
	t_stack	*pr;

	if (!*a || !(*a)->next)
		return ;
	cur = *a;
	while (cur->next)
	{
		pr = cur;
		cur = cur->next;
	}
	pr->next = NULL;
	cur->next = *a;
	*a = cur;
	write(1, "rra\n", 4);
}
