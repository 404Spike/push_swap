/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strings_tools.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njabbar <njabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 17:40:36 by njabbar           #+#    #+#             */
/*   Updated: 2026/02/21 03:48:20 by njabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	ft_strlen(char *str)
{
	size_t	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

char	*ft_strcpy(char *dest, char *src)
{
	size_t	i;

	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

void	ft_putstr_fd(char *str, int fd)
{
	size_t	i;

	i = 0;
	while (str[i] != '\0')
	{
		write(fd, &str[i], 1);
		i++;
	}
}

char	*ft_strjoin(char *dest, char *src)
{
	char	*str;

	if (!dest)
	{
		str = malloc(ft_strlen(src) + 100);
		if (!str)
			return (NULL);
		return (ft_strcpy(str, src));
	}
	str = malloc(ft_strlen(dest) + ft_strlen(src) + 2);
	if (!str)
		return (NULL);
	ft_strcpy(str, dest);
	ft_strcpy(str + ft_strlen(dest), " ");
	ft_strcpy(str + ft_strlen(dest) + 1, src);
	free (dest);
	return (str);
}
