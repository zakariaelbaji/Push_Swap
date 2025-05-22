/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ss.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-baji <zel-baji@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 10:37:04 by zel-baji          #+#    #+#             */
/*   Updated: 2025/02/02 16:03:08 by zel-baji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils_header.h"

void	s_s(t_stack **b)
{
	int	temp;

	temp = (*b)->data;
	(*b)->data = (*b)->next->data;
	(*b)->next->data = temp;
}

void	ss(t_stack **a, t_stack **b)
{
	s_s(a);
	s_s(b);
	write(1, "ss\n", 1);
}
