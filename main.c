#include <stdio.h>
#include <fcntl.h>
#include "get_next_line.h"

int main(void)
{
    int     fd;
    char    *line;

    // test.txt diye bir dosya açıyoruz
    fd = open("test.txt", O_RDONLY);
    if (fd == -1)
    {
        perror("Error opening file");
        return (1);
    }

    // get_next_line çağırıp her satırı yazdırıyoruz
    while ((line = get_next_line(fd)) != NULL)
    {
        printf("%s", line);
        free(line); // her satırdan sonra free etmeyi unutma
    }

    close(fd);
    return (0);
}