/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split_atoi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njabbar <njabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 18:26:52 by njabbar           #+#    #+#             */
/*   Updated: 2026/02/17 19:33:38 by njabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	ft_count(char *str)
{
	size_t	i;
	size_t	count;

	if (!str || str[0] == '\0')
		return (0);
	i = 0;
	count = 0;
	while (str[i] != '\0')
	{
		if (str[i] != ' ' && (str[i + 1] == ' ' || str[i + 1] == '\0'))
			count++;
		i++;
	}
	return (count);
}

char	*ft_fill(char *str)
{
	static size_t	i;
	size_t			j;
	size_t			k;
	char			*line;

	while (str[i] == ' ' && str[i] != '\0')
		i++;
	k = 0;
	while (str[i] != ' ' && str[i] != '\0')
	{
		i++;
		k++;
	}
	line = malloc(k + 1);
	if (!line)
		return (NULL);
	j = i - k;
	k = 0;
	while (j < i)
	{
		line[k] = str[j];
		j++;
		k++;
	}
	return (line[k] = '\0', line);
}

char	**ft_split(char *str)
{
	size_t	count;
	size_t	i;
	char	**table;

	count = ft_count(str);
	if (count < 2)
		return (NULL);
	table = malloc((count + 1) * (sizeof(char *)));
	if (!table)
		return (NULL);
	i = 0;
	while (i < count)
	{
		table[i] = ft_fill(str);
		if (!table[i])
		{
			while (i--)
				free(table[i]);
			free(table);
			return (NULL);
		}
		else
			i++;
	}
	return (table[count] = NULL, table);
}

int	ft_isint(long result, int sign, int *check)
{
	result *= sign;
	if (!(result >= INT_MIN && result <= INT_MAX))
	{
		*check = 0;
		return (-1);
	}
	*check = 1;
	return (result);
}

int	ft_atoi(char *str, int *check)
{
	size_t	i;
	int		sign;
	long	result;

	i = 0;
	sign = 1;
	result = 0;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] != '\0')
	{
		result = result * 10 + (str[i] - '0');
		if (result > INT_MAX)
			return (ft_isint(result, sign, check));
		i++;
	}
	result = ft_isint(result, sign, check);
	return ((int)result);
}
