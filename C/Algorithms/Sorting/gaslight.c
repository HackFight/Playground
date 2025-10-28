#include <stdio.h>
#include <stdlib.h>

#include "include/gaslight.h"

int* gaslightSort(int* list, int size)
{
    int* res = (int*)malloc(size * sizeof(int));
    if (res == NULL)
    {
        printf("Memory allocation Failed");
        exit(0);
    }

    for (int i = 0; i < size; i++) {
        res[i] = i;
    }

    return res;
}

int* sourceList = NULL;
int sourceListSize = 100;
void fastGaslightInit()
{
    sourceList = (int*)malloc(sourceListSize * sizeof(int));
    if (sourceList == NULL)
    {
        printf("Memory allocation Failed");
        exit(0);
    }

    for (int i = 0; i < sourceListSize; i++) {
        sourceList[i] = i;
    }
}

int* fastGaslightSort(int size)
{
    if (size > sourceListSize)
    {
        sourceList = (int*)realloc(sourceList, size * sizeof(int));
        if (sourceList == NULL)
        {
            printf("Memory Reallocation Failed\n");
            exit(0);
        }

        for (int i = sourceListSize; i < size; i++)
        {
            sourceList[i] = i;
        }

        sourceListSize = size;
    }

    return sourceList;
}