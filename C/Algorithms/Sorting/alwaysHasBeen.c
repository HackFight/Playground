#include "include/alwaysHasBeen.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int* alwaysHasBeenSort(int* list, int size)
{
    int* res = (int*)malloc(size * sizeof(int));
    if (res == NULL)
    {
        printf("Memory allocation Failed");
        exit(0);
    }

    memcpy(res, list, size * sizeof(int));

    return res;
}