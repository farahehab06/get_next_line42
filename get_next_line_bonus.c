/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fabuassa <fabuassa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 17:54:10 by fabuassa          #+#    #+#             */
/*   Updated: 2026/12/17 00:24:13 by fabuassa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"
// #include <stdio.h>
// #include <fcntl.h>
static char *free_leftbytes(char **leftbytes)
{
  free(*leftbytes);
    *leftbytes = NULL;
    return (NULL);
}
static char  *helper(int fd, char * leftbytes,size_t size)
{
  char *buffer;
ssize_t bytesread;

buffer = malloc(size + 1);
if (!buffer)
  return(free_leftbytes(&leftbytes));
bytesread = 1;
while(!ft_strchr(leftbytes,'\n') && bytesread != 0)
{
  bytesread = read(fd,buffer,size);
  if(bytesread == 0)
    break;
  if(bytesread == -1)
{
  free(buffer);
return(free_leftbytes(&leftbytes));
}
buffer[bytesread] = '\0';
leftbytes=ft_strjoin(leftbytes,buffer);
if(!leftbytes)
 break;
}
free(buffer);
return(leftbytes);
}
 static char	*get_the_rest(char *leftbytes,char **line)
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
if(!rest && leftbytes[i] != '\0')
	free_leftbytes(line);
if(rest)
	{
		while(leftbytes[i] != '\0')
			rest[j++] = leftbytes[i++];
rest[j] = '\0';
	}
free(leftbytes);
return(rest); 
}
char *get_next_line(int fd)
{
static char *leftbytes[1024];
char  *line;

if (fd < 0 || fd >= 1024)
    return (NULL);
if (BUFFER_SIZE <= 0)
    return (free_leftbytes(&leftbytes[fd]));
leftbytes[fd] = helper(fd, leftbytes[fd],BUFFER_SIZE);
 line = ft_getline(leftbytes[fd]);
 if(!line)
  return(free_leftbytes(&leftbytes[fd]));
leftbytes[fd]= get_the_rest(leftbytes[fd],&line);
 return(line);
}
// int main(void)
// {
//     int     fd1;
//     int     fd2;
//     char    *line;
//     int     i;

//     fd1 = open("file1.txt", O_RDONLY);
//     fd2 = open("file2.txt", O_RDONLY);
//     i = 0;
//     while (i < 3)
//     {
//         line = get_next_line(fd1);
//         if (line)
//             printf("File 1: %s", line);
//         free(line);
//         line = get_next_line(fd2);
//         if (line)
//             printf("File 2: %s", line);
//         free(line);
//         i++;
//     }
//     close(fd1);
//     close(fd2);
//     return (0);
// }