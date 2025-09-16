/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ranayverdi <ranayverdi@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 12:48:50 by zeayverd          #+#    #+#             */
/*   Updated: 2025/09/17 00:03:48 by ranayverdi       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(const char *s)
{
	size_t		i;

	i = 0;
	if (!s)
		return (0);
	while (s[i])
	{
		i++;
	}
	return (i);
}

char    *ft_strchr(const char *s, int c)
{
    if (!s)
        return (NULL);
    while (*s != '\0')
    {
        if (*s == (char)c)
            return ((char *)s);
        s++;
    }
    if (*s == (char)c)
        return ((char *)s);
    return (NULL);
}

char    *ft_strjoin(char *s1, char *s2)
{
    char    *new_str;
    size_t  len1;
    size_t  i;
    size_t  j;

    if (!s1)
    {
        s1 = (char *)malloc(1);
        if (!s1)
            return (NULL);
        s1[0] = '\0';
    }
    len1 = ft_strlen(s1);
    new_str = (char *)malloc(len1 + ft_strlen(s2) + 1);
    if (!new_str)
        return (NULL);
    i = -1;
    while (++i < len1)
        new_str[i] = s1[i];
    j = 0;
    while (s2[j])
        new_str[i++] = s2[j++];
    new_str[i] = '\0';
    free(s1);
    return (new_str);
}

char    *ft_strdup(const char *s1)
{
    char    *copy;
    size_t  i;

    copy = malloc(sizeof(char) * (ft_strlen(s1) + 1));
    if (!copy)
        return (NULL);
    i = 0;
    while (s1[i])
    {
        copy[i] = s1[i];
        i++;
    }
    copy[i] = '\0';
    return (copy);
}