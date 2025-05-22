/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utls_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-baji <zel-baji@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/31 13:32:17 by zel-baji          #+#    #+#             */
/*   Updated: 2025/02/04 11:49:56 by zel-baji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

static char	*skip(const char *str)
{
	int	i;

	i = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	return ((char *)str + i);
}

static int	check_overflow(long result, char digit)
{
	if (result > LONG_MAX / 10)
		return (1);
	if (result == LONG_MAX / 10 && (digit - '0') > LONG_MAX % 10)
		return (1);
	return (0);
}

long	ft_atol(const char *str)
{
	long	result;
	int		sign;
	char	*string;

	result = 0;
	sign = 1;
	string = skip(str);
	if (*string == '-' || *string == '+')
	{
		if (*string++ == '-')
			sign = -1;
	}
	while (*string >= '0' && *string <= '9')
	{
		if (check_overflow(result, *string))
		{
			if (sign == 1)
				return (LONG_MAX);
			else
				return (LONG_MIN);
		}
		result = result * 10 + (*string - '0');
		string++;
	}
	return (result * sign);
}

void	ft_err(char *line, t_stack *a, t_stack *b)
{
	write(2, "Error\n", 6);
	free(line);
	free_list(a);
	free_list(b);
	exit(1);
}
