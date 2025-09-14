#include <stdio.h>

int iterativeBinarySearch(int arr[], int size, int x) {
    int low = 0;
    int high = size - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == x) {
            return mid;
        }

        if (arr[mid] < x) {
            low = mid + 1;
        } 
        else {
            high = mid - 1;
        }
    }

    return -1;
}

int main(void) {
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int size = sizeof(arr) / sizeof(arr[0]);
    int x = 23;

    int result = iterativeBinarySearch(arr, size, x);

    if (result == -1) {
        printf("Element is not present in the array.\n");
    } else {
        printf("Element found at index: %d\n", result);
    }

    return 0;
}