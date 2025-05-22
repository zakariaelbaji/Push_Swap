/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-baji <zel-baji@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 10:37:16 by zel-baji          #+#    #+#             */
/*   Updated: 2025/02/06 15:32:08 by zel-baji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils_header.h"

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

int	is_digit(char **res)
{
	int	i;
	int	j;

	j = 0;
	while (res[j])
	{
		i = 0;
		if ((res[j][i] == '-' || res[j][i] == '+') && res[j][i + 1] >= '0'
			&& res[j][i + 1] <= '9')
			i++;
		while (res[j][i])
		{
			if (res[j][i] < '0' || res[j][i] > '9')
				return (0);
			i++;
		}
		j++;
	}
	return (1);
}
