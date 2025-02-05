/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_long_atoi.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhelbig <jhelbig@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/05 10:18:59 by jhelbig           #+#    #+#             */
/*   Updated: 2025/02/05 14:51:55 by jhelbig          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <limits.h>
#include "push_swap.h"

static int	spaces(char *str, int i);
static int	is_number(char *str, int i);
static void value_within_range(long value, char** argv, t_node **stack);

//arbitrary amount of whitespace allowed
//single sign allowed
int	ft_long_atoi(const char *nptr, char** argv, t_node **stack)
{
	int		i;
	int		sign;
	long	result;		

	i = 0;
	sign = 1;
	result = 0;
	i = spaces((char *)nptr, i);
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -1;
		i++;
	}
	while (nptr[i] != '\0')
	{
		if(is_number((char *)nptr, i) == 0)
			wrong_input(argv, stack);
		result = result * 10 + (nptr[i] - '0');
		i++;
	}
	value_within_range(result * sign, argv, stack);
	return (result * sign);
}
static void value_within_range(long value, char** argv, t_node **stack)
{
	if (value < INT_MIN || value > INT_MAX)
		wrong_input(argv, stack);	
}

static int	spaces(char *str, int i)
{
	while (str[i] != '\0' && (str[i] == ' ' || str[i] == '\t'
			|| str[i] == '\n' || str[i] == '\v' || str[i] == '\f'
			|| str[i] == '\r'))
	{
		i++;
	}
	return (i);
}

static int	is_number(char *str, int i)
{
	if (str[i] >= '0' && str[i] <= '9')
		return (1);
	else
		return (0);
}


