/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_tools.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njabbar <njabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 15:38:06 by njabbar           #+#    #+#             */
/*   Updated: 2026/02/21 03:12:13 by njabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_exit(void)
{
	ft_putstr_fd("Error\n", 2);
	exit (1);
}

int	ft_isdigit(char c)
{
	if (!(c >= '0' && c <= '9'))
		return (0);
	return (1);
}

void	ft_free_table(char **table, size_t count)
{
	while (count--)
		free(table[count]);
	free(table);
	ft_exit();
}

int	ft_isvalid(char *str)
{
	size_t	i;
	size_t	n;

	i = 0;
	n = 0;
	if (str[0] == '-' || str[0] == '+')
		if (ft_isdigit(str[1]) == 0)
			return (0);
	while (str[i] != '\0')
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
			if (str[i] != ' ' && str[i] != '+' && str[i] != '-')
				return (0);
		if (i > 0 && (str[i] == '+' || str[i] == '-'))
			if (str[i - 1] != ' ' || ft_isdigit(str[i + 1]) == 0)
				return (0);
		if (str[i] >= '0' && str[i] <= '9')
			n++;
		i++;
	}
	if (n == 0)
		return (0);
	return (1);
}

int	ft_check_dup(int *list, int count)
{
	int	i;
	int	j;

	i = 0;
	while (i < count)
	{
		j = i + 1;
		while (j < count)
		{
			if (list[i] == list[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}
