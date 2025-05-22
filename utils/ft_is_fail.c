/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_fail.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-baji <zel-baji@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/31 16:20:17 by zel-baji          #+#    #+#             */
/*   Updated: 2025/01/31 16:20:18 by zel-baji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils_header.h"

void	if_duplicate(t_stack *temp, t_stack **a, char **res, long result)
{
	if (!is_duplicate(*a, result))
	{
		free(temp);
		free_list(*a);
		free_s(res);
		write(2, "Error\n", 6);
		exit(1);
	}
}

void	is_temp_valid(t_stack *temp, t_stack **a, char **res)
{
	if (!temp)
	{
		free_list(*a);
		free_s(res);
		write(2, "Error\n", 6);
		exit(1);
	}
}

void	is_more_max(long result, t_stack **a, char **res)
{
	if (result < INT_MIN || result > INT_MAX)
	{
		free_list(*a);
		free_s(res);
		write(2, "Error\n", 6);
		exit(1);
	}
}
