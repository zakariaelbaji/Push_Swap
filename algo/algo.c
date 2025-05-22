/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-baji <zel-baji@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 10:36:17 by zel-baji          #+#    #+#             */
/*   Updated: 2025/01/30 10:36:18 by zel-baji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils_header.h"

void	choose_range(int stack_len, int *end)
{
	if (stack_len > 5 && stack_len <= 100)
		*end = stack_len / 6;
	else
		*end = 35;
}

void	ft_algo(t_stack **a, t_stack **b, int len, int *arr)
{
	int	strt;
	int	end;
	int	size;

	strt = 0;
	size = stack_size(*a);
	choose_range(size, &end);
	while (*a != NULL)
	{
		if ((*a)->data >= arr[strt] && (*a)->data <= arr[end])
		{
			pb(a, b);
			move(&strt, &end, len);
		}
		else if ((*a)->data < arr[strt])
		{
			pb(a, b);
			rb(b);
			move(&strt, &end, len);
		}
		else
			ra(a);
	}
}

void	rotate_max(t_stack **b, int max, int index, int middle)
{
	if (index <= middle)
	{
		while ((*b)->data != max)
			rb(b);
	}
	else
	{
		while ((*b)->data != max)
			rrb(b);
	}
}

void	ft_sort_b(t_stack **a, t_stack **b)
{
	int	mx;
	int	middle;
	int	index;

	while (*b != NULL)
	{
		mx = max(*b);
		middle = stack_size(*b) / 2;
		index = get_index(*b, mx);
		rotate_max(b, mx, index, middle);
		pa(a, b);
	}
}

void	ft_sort(t_stack **a, t_stack **b, int len, int *arr)
{
	ft_algo(a, b, len, arr);
	ft_sort_b(a, b);
}
