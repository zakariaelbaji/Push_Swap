/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_fails_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-baji <zel-baji@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/31 16:21:23 by zel-baji          #+#    #+#             */
/*   Updated: 2025/02/06 17:11:58 by zel-baji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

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

char	*ft_strdup(char *s)
{
	char	*nstr;
	int		s_len;
	int		i;

	s_len = ft_strlen(s);
	nstr = malloc(s_len + 1);
	if (!nstr)
	{
		return (NULL);
	}
	i = 0;
	while (s[i])
	{
		nstr[i] = s[i];
		i++;
	}
	nstr[i] = '\0';
	return (nstr);
}

size_t	ft_strlen(char *s)
{
	size_t	len;

	len = 0;
	while (s[len])
	{
		len++;
	}
	return (len);
}
