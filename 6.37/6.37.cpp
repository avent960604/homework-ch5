#include <stdio.h>

int recursiveMaximum(int array[], int size);

int main(void)
{
    int data[] = { 5, 8, 1, 14, 3, 9 };
    int size = sizeof(data) / sizeof(data[0]);

    printf("Maximum value = %d\n", recursiveMaximum(data, size));

    return 0;
}

int recursiveMaximum(int array[], int size)
{
    if (size == 1)    // base case
        return array[0];

    int maxRest = recursiveMaximum(array, size - 1);

    return (array[size - 1] > maxRest ? array[size - 1] : maxRest);
}

