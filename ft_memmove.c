/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpadilha <jpadilha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 16:24:16 by jpadilha          #+#    #+#             */
/*   Updated: 2026/11/16 16:30:13 by jpadilha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	unsigned char		*dstp;
	unsigned const char	*srcp;

	if (len == 0 || src == dst)
		return (dst);
	dstp = (unsigned char *)dst;
	srcp = (unsigned const char *)src;
	if (srcp < dstp && srcp + len > dstp)
	{
		while (len--)
			*(dstp + len) = *(srcp + len);
	}
	else
	{
		while (len != 0)
		{
			*dstp = *srcp;
			srcp++;
			dstp++;
			len--;
		}
	}
	return (dst);
}
