/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fabuassa <fabuassa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:35:05 by fabuassa          #+#    #+#             */
/*   Updated: 2026/12/17 00:18:14 by fabuassa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "get_next_line.h"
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

buffer = malloc(size+ 1);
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
static char *leftbytes;
char  *line;

if( fd < 0 || BUFFER_SIZE <= 0 )
 return(free_leftbytes(&leftbytes));
leftbytes = helper(fd, leftbytes, BUFFER_SIZE);
 line = ft_getline(leftbytes);
 if(!line)
  return(free_leftbytes(&leftbytes));
leftbytes = get_the_rest(leftbytes,&line);
 return(line);
}
// int main()
// {
//   int fd;
//   char  *line;

//   fd = open("test.txt",O_RDONLY);
//   if(fd == -1)
//     return(-1);
// line = get_next_line(fd);
// while(line)
// {
//   printf("%s",line);
//   free(line);
//   line = get_next_line(fd);
// }
// close(fd);
// return(0);
// }