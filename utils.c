/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhelbig <jhelbig@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 10:27:03 by jhelbig           #+#    #+#             */
/*   Updated: 2025/01/14 12:22:45 by jhelbig          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"

long	ft_atoi(const char *nptr)
{
	int	i;
	int	sign;
	long	nbr;
	long	result;		

	i = 0;
	sign = 1;
	nbr = 0;
	result = 0;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -1;
		i++;
	}
	//allowing a single sign and everything after that has to be a number or Error
	while (nptr[i] != '\0' && is_number((char *)nptr, i) == true)
	{
		nbr = nbr * 10 + (nptr[i] - '0');
		i++;
	}
	if (is_number((char*)nptr, i) == false)
		return (0);
	result =
	if
	return (result);
}

/*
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
*/

static bool	is_number(char *str, int i)
{
	if (str[i] >= '0' && str[i] <= '9')
		return (true);
	else
		return (false);
}
