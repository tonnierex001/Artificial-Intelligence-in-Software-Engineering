#include <stdio.h>
#include <stdlib.h>

void process_data(char *data)
{
    char *buffer = malloc(100); /* Fix: Allocate memory first */
    int i = 0;
    if (buffer == NULL)
        return;
    while (data[i] != '\0')
    {
        buffer[i] = data[i];
        i++;
    }
    free(buffer);
}
