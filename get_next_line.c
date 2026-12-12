/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fabuassa <fabuassa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:35:05 by fabuassa          #+#    #+#             */
/*   Updated: 2026/12/12 19:01:08 by fabuassa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "get_next_line.h"
#include <stdio.h>
#include <fcntl.h>
static char *free_leftbytes(char *leftbytes)
{
  free(leftbytes);
    leftbytes = NULL;
    return (NULL);
}
static char  *helper(int fd, char * leftbytes,size_t size)
{
  char *buffer;
ssize_t bytesread;

buffer = malloc(size+ 1);
if (!buffer)
  return(free_leftbytes(leftbytes));
bytesread = 1;
while(!ft_strchr(leftbytes,'\n') && bytesread != 0)
{
  bytesread = read(fd,buffer,size);
  if(bytesread == 0)
    break;
  if(bytesread == -1)
{
  free(buffer);
return(free_leftbytes(leftbytes));
}
buffer[bytesread] = '\0';
leftbytes=ft_strjoin(leftbytes,buffer);
if(!leftbytes)
 break;
}
free(buffer);
return(leftbytes);
}
char *get_next_line(int fd)
{
static char *leftbytes;
char  *line;
int has_rest;

if (fd < 0 || fd >= 1024)
    return (NULL);
if(BUFFER_SIZE <= 0 || read(fd, NULL, 0) == -1)
{
  leftbytes = (free_leftbytes(leftbytes));
  return(NULL);
}
leftbytes = helper(fd, leftbytes, BUFFER_SIZE);
 line = ft_getline(leftbytes);
 if(!line)
 {
leftbytes = free_leftbytes(leftbytes);
    return (NULL);
 }
 has_rest = (leftbytes[ft_strlen(line)] != '\0');
leftbytes = get_the_rest(leftbytes);
if (has_rest && !leftbytes)
  return (free_leftbytes(line));
 return(line);
}
int main()
{
  int fd;
  char  *line;

  fd = open("test.txt",O_RDONLY);
  if(fd == -1)
    return(-1);
line = get_next_line(fd);
while(line)
{
  printf("%s",line);
  free(line);
  line = get_next_line(fd);
}
close(fd);
return(0);
}