// Write a Program to take a sorted array arr[] and an integer x as input, 
// find the index (0-based) of the smallest element in arr[] that is greater than or equal to x and print it. 
// This element is called the ceil of x. If such an element does not exist, print -1. 
// Note: In case of multiple occurrences of ceil of x, return the index of the first occurrence.

#include <stdio.h>

int main() {
    int n, x;
    
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    
    int arr[n];
    printf("Enter %d sorted elements: ", n);
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    printf("Enter x: ");
    scanf("%d", &x);
    
    int ceilIndex = -1;
    
    // Find the smallest element >= x
    for(int i = 0; i < n; i++) {
        if(arr[i] >= x) {
            ceilIndex = i;
            break;
        }
    }
    
    if(ceilIndex != -1) {
        printf("Ceil of %d is at index %d (value: %d)\n", x, ceilIndex, arr[ceilIndex]);
    } else {
        printf("Ceil does not exist\n");
    }
    
    return 0;
}