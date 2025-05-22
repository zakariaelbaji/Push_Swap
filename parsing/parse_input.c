/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_input.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-baji <zel-baji@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 10:36:38 by zel-baji          #+#    #+#             */
/*   Updated: 2025/02/02 17:42:23 by zel-baji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils_header.h"

void	add_stack(t_stack **a, t_stack *tmp)
{
	t_stack	*current;

	if (*a == NULL)
		*a = tmp;
	else
	{
		current = *a;
		while (current->next)
			current = current->next;
		current->next = tmp;
	}
}

int	is_empty(char **str)
{
	int	i;

	i = 0;
	if (!str || !*str)
		return (0);
	while (str[i])
	{
		if (str[i][0] == '\0')
			return (0);
		i++;
	}
	return (1);
}

void	is_error(char **res, t_stack **a)
{
	t_stack	*temp;
	long	result;
	int		j;

	if (!res)
		return ;
	j = 0;
	while (res[j])
	{
		if (!is_digit(&res[j]) || is_empty(res) == 0)
		{
			free_list(*a);
			free_s(res);
			write(2, "Error\n", 6);
			exit(1);
		}
		result = ft_atol(res[j]);
		is_more_max(result, a, res);
		temp = lst_new(result);
		is_temp_valid(temp, a, res);
		if_duplicate(temp, a, res, result);
		add_stack(a, temp);
		j++;
	}
}

void	parse_input(int ac, char **av, t_stack **a)
{
	int		i;
	char	**res;

	i = 1;
	while (i < ac)
	{
		if (!av[i] || !av[i][0])
		{
			free_list(*a);
			write(2, "Error\n", 6);
			exit(1);
		}
		res = ft_split(av[i], ' ');
		if (!res || !res[0])
		{
			free_s(res);
			free_list(*a);
			write(2, "Error\n", 6);
			exit(1);
		}
		is_error(res, a);
		free_s(res);
		i++;
	}
}
