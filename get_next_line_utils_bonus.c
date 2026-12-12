/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*    get_next_line_utils_bonus.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fabuassa <fabuassa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 17:54:40 by fabuassa          #+#    #+#             */
/*   Updated: 2026/12/12 18:08:21 by fabuassa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"
#include <stdio.h>
#include <fcntl.h>
char	*ft_strjoin(char *leftbytes, char *buffer)
{
	size_t	i;
	size_t	j;
	char	*ptr;

	i = 0;
	j = 0;
	ptr = malloc(sizeof(char) * ((ft_strlen(leftbytes)+ft_strlen(buffer))+1));
	if (ptr == NULL)
	{
			free(leftbytes);
		return(NULL);
	}
	while(  leftbytes && leftbytes[i] != '\0')
		{
			ptr[i] = leftbytes[i];
			i++;
		}
	while(buffer[j] != '\0')
		ptr[i++] = buffer[j++];
	ptr[i] = '\0';
	free(leftbytes);
	return(ptr);
}

size_t	ft_strlen(const char *s)
{
	size_t	l;

	l = 0;
	if (!s)
		return (0);
	while (s[l] != '\0')
	{
		l++;
	}
	return (l);
}

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	if (!s)
		return (NULL);
	while (s[i])
	{
		if (s[i] == (char)c)
		{
			return ((char *)&s[i]);
		}
		i++;
	}
	if (s[i] == (char)c)
		return ((char *)&s[i]);
	return (NULL);
}
char	*ft_getline(char *leftbytes)
{
	size_t i;
	char	*line;

	i = 0;
	if(!leftbytes || ! leftbytes[0])
		return(NULL);
	while(leftbytes[i] != '\n' && leftbytes[i] != '\0')
	{
		i++;
	}
	if(leftbytes[i] == '\n')
		i++;
line = malloc(i + 1);
if(!line)
	return(NULL);
i = 0;
while(leftbytes[i] != '\n' && leftbytes[i] != '\0')
{
	line[i] = leftbytes[i];
	i++;
}
if(leftbytes[i] == '\n')
	line[i++] ='\n';
line[i] = '\0';
return(line);
}
char	*get_the_rest(char *leftbytes)
{
		size_t i;
		size_t	j;
		char *rest;

	i = 0;
	j = 0;
	if(!leftbytes)
		return(NULL);
	while(leftbytes[i] != '\n' && leftbytes[i] != '\0')
		i++;
	if(leftbytes[i] == '\n')
		i++;
rest = NULL;
	if (leftbytes[i] != '\0')
	rest = malloc(ft_strlen(leftbytes) - i + 1);
	if(rest)
	{
		while(leftbytes[i] != '\0')
			rest[j++] = leftbytes[i++];
rest[j] = '\0';
	}
free(leftbytes);
return(rest); 
}