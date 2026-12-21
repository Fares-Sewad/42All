#include <fcntl.h>
#include <stdio.h>
#include "get_next_line.h"

int main(void)
{
	int		fd;
	char	*line;
    int i = 1;

	fd = open("text.txt", O_RDONLY);
	//while (i <= 1)
	//{
        line = get_next_line(fd);
		printf("%s", line);
		free(line);
        i++;
	//}
	close(fd);
	return (0);
}
/*
int main(void)
{
	int		fd;
	char	*line;

	fd = open("text.txt", O_RDONLY);
    //line = get_next_line(fd);
	while ((line = get_next_line(fd)))
	{
		printf("%s", line);
		free(line);
	}
	close(fd);
	return (0);
}*/