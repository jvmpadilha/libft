/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpadilha <jpadilha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 15:50:48 by jpadilha          #+#    #+#             */
/*   Updated: 2026/11/23 15:30:56 by jpadilha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	char			*p;
	unsigned char	ch;

	ch = (unsigned char)c;
	p = (char *)str + ft_strlen(str);
	while (p > str)
	{
		if ((unsigned char)*p == ch)
			return (p);
		p--;
	}
	if ((unsigned char)*p == ch)
		return (p);
	return (NULL);
}
