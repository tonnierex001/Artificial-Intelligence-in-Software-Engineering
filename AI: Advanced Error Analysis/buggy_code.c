#include <stdio.h>

void process_data(char *data)
{
    char *buffer = NULL; /* Bug: Uninitialized pointer */
    int i = 0;
    while (data[i] != '\0')
    {
        buffer[i] = data[i]; /* This will crash */
        i++;
    }
}
