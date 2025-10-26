/*
 * Write a program to take an integer array nums of size n, and print the majority element.
 * The majority element is the element that appears strictly more than ⌊n / 2⌋ times.
 * Print -1 if no such element exists.
 * Note: Majority Element is not necessarily the element that is present most number of times.
 */

#include <stdio.h>

int findMajorityElement(int* nums, int n) {
    int candidate = -1;
    int count = 0;

  
    for (int i = 0; i < n; i++) {
        if (count == 0) {
            candidate = nums[i];
            count = 1;
        } else if (nums[i] == candidate) {
            count++;
        } else {
            count--;
        }
    }

   
    count = 0;
    for (int i = 0; i < n; i++) {
        if (nums[i] == candidate) {
            count++;
        }
    }


    if (count > n / 2) {
        return candidate;
    } else {
        return -1;
    }
}

int main() {
    // Example test cases:

    int nums1[] = {3, 2, 3};
    int n1 = sizeof(nums1) / sizeof(nums1[0]);
    printf("Majority element for {3, 2, 3}: %d\n", findMajorityElement(nums1, n1)); // Expected: 3

    int nums2[] = {2, 2, 1, 1, 1, 2, 2};
    int n2 = sizeof(nums2) / sizeof(nums2[0]);
    printf("Majority element for {2, 2, 1, 1, 1, 2, 2}: %d\n", findMajorityElement(nums2, n2)); // Expected: 2

    int nums3[] = {1, 2, 3, 4, 5};
    int n3 = sizeof(nums3) / sizeof(nums3[0]);
    printf("Majority element for {1, 2, 3, 4, 5}: %d\n", findMajorityElement(nums3, n3)); // Expected: -1

    int nums4[] = {6, 5, 5};
    int n4 = sizeof(nums4) / sizeof(nums4[0]);
    printf("Majority element for {6, 5, 5}: %d\n", findMajorityElement(nums4, n4)); // Expected: 5

    return 0;
}