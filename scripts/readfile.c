#include "../headers/readfile.h"
#include <stdio.h>
#include <string.h>

int readfile(char *file, char ***location_storage, int max_line_length)
{
    FILE *fp = fopen("world.txt", "r");

    if(fp == NULL)
        return 1;

    char line[256];

    int loc = 0; // какая локация
    int cnt = 0; // какой 

    while(fgets(line, sizeof(line), fp) != NULL)
    {
        if(line[0] == '{')
            continue;

        if(line[0] == '}')
        {
            cnt = 0;
            loc += 1;
            continue;
        }
        //printf("%d strlen:%ld:%s", cnt, strlen(line), line);

        int i = 4;
        while(line[i] != ';')
        {
            location_storage[loc][cnt][i-4] = line[i];
            i++;
        }

        cnt++;
    }

    return 0;
}
