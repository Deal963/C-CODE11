/*
Write a program to take an integer array arr and an integer k as inputs. The task is to find the maximum element in each subarray of size k moving from left to right. Print the maximum elements for each window separated by spaces as output.
*/

#include <stdio.h>

int main() {
    int n, k;
    
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    
    int arr[n];
    
    printf("Enter the elements: ");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    printf("Enter the value of k: ");
    scanf("%d", &k);
    
    printf("Output: ");
    
    for(int i = 0; i <= n - k; i++) {
        int max = arr[i];
        
        for(int j = i; j < i + k; j++) {
            if(arr[j] > max) {
                max = arr[j];
            }
        }
        
        if(i == n - k) {
            printf("%d", max);
        } else {
            printf("%d ", max);
        }
    }
    
    printf("\n");
    
    return 0;
}