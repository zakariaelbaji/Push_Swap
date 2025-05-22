/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_lessthan_6.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-baji <zel-baji@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 10:38:34 by zel-baji          #+#    #+#             */
/*   Updated: 2025/01/30 10:40:11 by zel-baji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils_header.h"

void	ft_sort_2(t_stack **a)
{
	if ((*a)->data > (*a)->next->data)
		sa(a);
}

void	ft_sort_3(t_stack **a)
{
	t_stack	*first;
	t_stack	*second;
	t_stack	*third;

	first = (*a);
	second = (*a)->next;
	third = second->next;
	if ((first->data > second->data) && (first->data < third->data))
		sa(a);
	else if ((first->data < second->data) && (third->data < first->data))
		rra(a);
	else if ((first->data < third->data) && (second->data > third->data))
	{
		rra(a);
		sa(a);
	}
	else if ((first->data > third->data) && (second->data < third->data))
		ra(a);
	else if ((first->data > second->data) && (second->data > third->data))
	{
		sa(a);
		rra(a);
	}
}

void	ft_sort_4(t_stack **a, t_stack **b)
{
	int	tmp;

	tmp = min(*a);
	while ((*a)->data != tmp)
	{
		if (wich_half(*a, tmp) == 1)
			ra(a);
		else if (wich_half(*a, tmp) == 2)
			rra(a);
	}
	pb(a, b);
	ft_sort_3(a);
	pa(a, b);
}

static void	ft_sort_5(t_stack **a, t_stack **b)
{
	while (stack_size(*a) > 3)
	{
		if ((*a)->data == min(*a) || (*a)->data == max(*a))
			pb(a, b);
		else
			ra(a);
	}
	ft_sort_3(a);
	while (*b)
	{
		pa(a, b);
		if ((*a)->data == max(*a))
			ra(a);
	}
}

void	sort(t_stack **a, t_stack **b, int len, int *arr)
{
	if (sorted(*a))
		return ;
	if (len == 2)
		ft_sort_2(a);
	else if (len == 3)
		ft_sort_3(a);
	else if (len == 4)
		ft_sort_4(a, b);
	else if (len == 5)
		ft_sort_5(a, b);
	else
		ft_sort(a, b, len, arr);
}
