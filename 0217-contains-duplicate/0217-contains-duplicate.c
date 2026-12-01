#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

int compare(const void* a, const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;

    return (x > y) - (x < y);
}

bool containsDuplicate(int* nums, int numsSize) {
    int* arr = malloc(numsSize * sizeof(int));

    memcpy(arr, nums, numsSize * sizeof(int));

    qsort(arr, numsSize, sizeof(int), compare);

    for (int i = 1; i < numsSize; i++) {
        if (arr[i] == arr[i - 1]) {
            free(arr);
            return true;
        }
    }

    free(arr);
    return false;
}