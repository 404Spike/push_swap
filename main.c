/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njabbar <njabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 20:39:53 by njabbar           #+#    #+#             */
/*   Updated: 2026/02/21 03:39:14 by njabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_list	*head_a;
	size_t	count;
	int		*array;

	head_a = NULL;
	count = 0;
	if (argc <= 2)
		ft_validate_arg(argc, argv);
	array = ft_validating(argc, argv, &count);
	head_a = ft_arr_to_lst(array, count);
	ft_sort_array(array, count);
	ft_indexing(array, count, &head_a);
	free(array);
	ft_sort(&head_a);
	ft_free_list(head_a);
	return (0);
}
