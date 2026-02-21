/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_tools_pt1.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njabbar <njabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 15:39:11 by njabbar           #+#    #+#             */
/*   Updated: 2026/02/21 03:18:45 by njabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sort(t_list **a)
{
	size_t	len;

	ft_is_sorted(a);
	len = ft_listlen(*a);
	if (len == 2)
	{
		if ((*a)->number > (*a)->next->number)
			sa(a);
	}
	else if (len == 3)
		ft_sort_three(a);
	else if (len > 3 && len < 6)
		ft_sort_five(a);
	else
		ft_radix(a, (int)len);
}

void	ft_is_sorted(t_list **a)
{
	int		check;
	t_list	*head;

	head = *a;
	check = 1;
	while (head != NULL)
	{
		if (head->next != NULL && head->number > head->next->number)
			check = 0;
		head = head->next;
	}
	if (check == 1)
	{
		ft_free_list(*a);
		exit (0);
	}
	else
		return ;
}

void	ft_sort_five(t_list **a)
{
	t_list	*b;
	size_t	len;

	len = ft_listlen(*a);
	ft_rotate_smallest(a);
	pb(a, &b);
	if (len == 5)
	{
		ft_rotate_smallest(a);
		pb(a, &b);
	}
	ft_sort_three(a);
	pa(&b, a);
	if (len == 5)
		pa(&b, a);
}

void	ft_sort_three(t_list **a)
{
	int	first;
	int	second;
	int	third;

	first = (*a)->number;
	second = (*a)->next->number;
	third = (*a)->next->next->number;
	if (first > second && first > third)
	{
		ra(a);
		if (second > third)
			sa(a);
	}
	else if (second > first && second > third)
	{
		rra(a);
		if (first < third)
			sa(a);
	}
	else
	{
		if (first > second)
			sa(a);
	}
}

void	ft_validating_arguments(int argc, char **argv)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (ft_isvalid(argv[i]) == 0)
			ft_exit();
		i++;
	}
}
