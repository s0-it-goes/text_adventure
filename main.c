#include "headers/readfile.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

# define LOCS_NUMBER 5
# define ARGS_NUMBER 6
# define MAX_LINE_LENGTH 200

int main()
{
    char ***storage = calloc(LOCS_NUMBER, sizeof(*storage));
    if(storage == NULL)
        return 1;
    
    for(int i = 0; i < LOCS_NUMBER; i++)
    {
        storage[i] = calloc(ARGS_NUMBER, sizeof(*storage[i]));

        if(storage[i] == NULL)
            return 1;

        for(int j = 0; j < ARGS_NUMBER; j++)
        {
            storage[i][j] = calloc(MAX_LINE_LENGTH, sizeof(*storage[i][j]));
        }
    }

    readfile("world.txt", storage, MAX_LINE_LENGTH);

    for(int i = 0; i < ARGS_NUMBER; i++)
    {
        printf("%s\n", storage[0][i]);
        printf("%ld\n", strlen(storage[0][i]));
    }

    for(int i = 0; i < LOCS_NUMBER; i++)
    {
        for(int j = 0; j < ARGS_NUMBER; j++)
        {
            free(storage[i][j]);
        }
        free(storage[i]);
    }

    free(storage);

    return 0;
}