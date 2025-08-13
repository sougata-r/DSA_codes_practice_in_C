#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Function prototypes
bool isPrime(int num);
int sumOfPrimes(int *arr, int size);

int main() {
    int n;
    int *arr;

    // Reading the size of the array
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Allocating memory for n elements
    arr = (int *)malloc(n * sizeof(int));

    // Checking if memory allocation was successful
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Reading elements of the array
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Calculating the sum of prime elements
    int sum = sumOfPrimes(arr, n);
    printf("The sum of all prime elements is: %d\n", sum);

    // De-allocating memory
    free(arr);

    return 0;
}

// Function to check if a number is prime
bool isPrime(int num) {
    if (num <= 1) return false;
    if (num == 2) return true; // 2 is the only even prime number
    if (num % 2 == 0) return false; // No other even number is prime

    for (int i = 3; i * i <= num; i += 2) {
        if (num % i == 0) return false;
    }
    return true;
}

// Function to calculate the sum of prime elements in the array
int sumOfPrimes(int *arr, int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        if (isPrime(arr[i])) {
            sum += arr[i];
        }
    }
    return sum;
}
