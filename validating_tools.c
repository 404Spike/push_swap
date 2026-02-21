/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validating_tools.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njabbar <njabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 20:50:09 by njabbar           #+#    #+#             */
/*   Updated: 2026/02/21 03:16:44 by njabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_validate_arg(int argc, char **str)
{
	int	check;

	if (argc == 1)
		exit(0);
	check = 1;
	if (ft_isvalid(str[1]) == 0)
		ft_exit();
	if (ft_count(str[1]) == 1)
	{
		ft_atoi(str[1], &check);
		if (check == 0)
			ft_exit();
		exit(0);
	}
	return (0);
}

char	*ft_joining_arguments(int argc, char **argv)
{
	int		i;
	char	*str;
	char	*temp;

	i = 1;
	str = NULL;
	while (i < argc)
	{
		temp = str;
		str = ft_strjoin(str, argv[i]);
		if (!str)
		{
			free(temp);
			ft_exit();
		}
		i++;
	}
	return (str);
}

void	ft_free_table_without_exit(char **table)
{
	size_t	i;

	i = 0;
	while (table[i] != NULL)
	{
		free(table[i]);
		i++;
	}
	free(table);
}

int	*ft_converting(char **table, size_t count)
{
	int	*array;
	int	i;
	int	check;

	i = 0;
	array = malloc(sizeof(int) * count);
	if (!array)
		ft_free_table(table, count);
	while (table[i] != NULL)
	{
		check = 1;
		array[i] = ft_atoi(table[i], &check);
		if (check == 0)
		{
			free(array);
			ft_free_table(table, count);
		}
		i++;
	}
	ft_free_table_without_exit(table);
	return (array);
}

int	*ft_validating(int argc, char **argv, size_t *cnt)
{
	char	*str;
	char	**table;
	int		count;
	int		*array;

	ft_validating_arguments(argc, argv);
	str = ft_joining_arguments(argc, argv);
	table = ft_split(str);
	if (!table)
	{
		free(str);
		exit(1);
	}
	count = ft_count(str);
	*cnt = count;
	free(str);
	array = ft_converting(table, count);
	if (ft_check_dup(array, count) == 0)
	{
		free(array);
		ft_exit();
	}
	return (array);
}
