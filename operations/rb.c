/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-baji <zel-baji@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 10:36:47 by zel-baji          #+#    #+#             */
/*   Updated: 2025/01/30 11:02:00 by zel-baji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils_header.h"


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
	write(1, "rb\n", 3);
}
