#include <stdio.h>
#include <stdlib.h>

#include "include/gaslight.h"

void printList(int* list, int size)
{
    printf("Array Elements: ");
    for (int i = 0; i < size; i++) {

        printf("%d ", list[i]);
    }
    printf("\n");
}

int main()
{
    fastGaslightInit();

    int size = 10;
    int* list = (int*)malloc(size * sizeof(int));
    for (int i = 0; i < size; i++)
    {
        list[i] = i * 3 + 2;
    }
    printList(list, size);

    int* sortedList = fastGaslightSort(size);
    printList(sortedList, size);

    free(list);
    free(sortedList);
    
    return 0;
}