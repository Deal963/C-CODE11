// Write a Program to take an array of integers as input, 
// calculate the pivot index of this array. 
// The pivot index is the index where the sum of all the numbers strictly to the left
// of the index is equal to the sum of all the numbers strictly to the index's right. 
// If the index is on the left edge of the array, 
// then the left sum is 0 because there are no elements to the left. 
// This also applies to the right edge of the array. 
// Print the leftmost pivot index. If no such index exists, print -1.

#include <stdio.h>

int findPivotIndex(int* nums, int size) {
    long long totalSum = 0;
    for (int i = 0; i < size; i++) {
        totalSum += nums[i];
    }

    long long leftSum = 0;
    for (int i = 0; i < size; i++) {
        if (leftSum == (totalSum - leftSum - nums[i])) {
            return i;
        }
        leftSum += nums[i];
    }
    return -1;
}

int main() {
    printf("--- Pivot Index in Array ---\n");

    int arr1[] = {1, 7, 3, 6, 5, 6};
    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    printf("Array: {1, 7, 3, 6, 5, 6}, Pivot Index: %d\n", findPivotIndex(arr1, size1));

    int arr2[] = {1, 2, 3};
    int size2 = sizeof(arr2) / sizeof(arr2[0]);
    printf("Array: {1, 2, 3}, Pivot Index: %d\n", findPivotIndex(arr2, size2));

    int arr3[] = {2, 1, -1};
    int size3 = sizeof(arr3) / sizeof(arr3[0]);
    printf("Array: {2, 1, -1}, Pivot Index: %d\n", findPivotIndex(arr3, size3));

    int arr4[] = {0};
    int size4 = sizeof(arr4) / sizeof(arr4[0]);
    printf("Array: {0}, Pivot Index: %d\n", findPivotIndex(arr4, size4));

    int arr5[] = {1, 1, 1, 1, 1, 1};
    int size5 = sizeof(arr5) / sizeof(arr5[0]);
    printf("Array: {1, 1, 1, 1, 1, 1}, Pivot Index: %d\n", findPivotIndex(arr5, size5));

    int arr6[] = {-1, -1, 0, 1, 1, 0};
    int size6 = sizeof(arr6) / sizeof(arr6[0]);
    printf("Array: {-1, -1, 0, 1, 1, 0}, Pivot Index: %d\n", findPivotIndex(arr6, size6));

    return 0;
}