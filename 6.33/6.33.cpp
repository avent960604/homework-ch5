#include <stdio.h>

int recursiveBinarySearch(int array[], int low, int high, int key);

int main(void)
{
    int data[] = { 1, 3, 5, 7, 9, 11, 13, 15, 17, 19 };
    int key;
    int result;

    printf("Enter key to search: ");
    scanf_s("%d", &key);

    result = recursiveBinarySearch(data, 0, 9, key);

    if (result != -1)
        printf("Key %d found at index %d\n", key, result);
    else
        printf("Key %d not found.\n", key);

    return 0;
}

int recursiveBinarySearch(int array[], int low, int high, int key)
{
    if (low > high)
        return -1;  // not found

    int mid = (low + high) / 2;

    if (array[mid] == key)
        return mid;
    else if (key < array[mid])
        return recursiveBinarySearch(array, low, mid - 1, key);
    else
        return recursiveBinarySearch(array, mid + 1, high, key);
}

