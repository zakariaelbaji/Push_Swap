/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main1.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-baji <zel-baji@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 10:36:31 by zel-baji          #+#    #+#             */
/*   Updated: 2025/02/01 10:07:58 by zel-baji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils_header.h"

void	free_list(t_stack *a)
{
	t_stack	*tmp;

	while (a)
	{
		tmp = a;
		a = a->next;
		free(tmp);
	}
}

void	lilp(t_stack *a, t_stack *b)
{
	int	*arr;
	int	len;

	len = stack_size(a);
	arr = stack_to_arr(a);
	if (!arr)
	{
		free_list(a);
		write(2, "Error\n", 6);
		exit(1);
	}
	arr = sort_arr(arr, len);
	if (!arr)
	{
		free_list(a);
		free_list(b);
		write(2, "Error\n", 6);
		exit(1);
	}
	sort(&a, &b, len, arr);
	free(arr);
	free_list(a);
	free_list(b);
}

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;

	if (ac < 2)
		return (0);
	a = NULL;
	b = NULL;
	parse_input(ac, av, &a);
	if (sorted(a))
	{
		free_list(a);
		return (0);
	}
	lilp(a, b);
	return (0);
}
