Write a program to sort a given set of elements using the Quick sort method and determine the time
required to sort the elements. Repeat the experiment for different values of n, the number of
elements in the list to be sorted. The elements can be read from a file or can be generated using the
random number generator.
program
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
// Function prototypes
void quickSort(int arr[], int low, int high);
int partition(int arr[], int low, int high);
void swap(int* a, int* b);
double time_elapsed(struct timespec start, struct timespec end);
int main() {
int n, i;
printf("Enter the number of elements: ");
scanf("%d", &n);
int arr[n];
// Generate array with random numbers
srand(time(0));
for (i = 0; i < n; i++) {
arr[i] = rand() % 1000; // Generating random numbers between 0 and 999
}
// Start measuring time
struct timespec start, end;
clock_gettime(CLOCK_MONOTONIC, &start);// Sort the array using Quick Sort
quickSort(arr, 0, n - 1);
// End measuring time
clock_gettime(CLOCK_MONOTONIC, &end);
printf("Sorted array: ");
for (i = 0; i < n; i++) {
printf("%d ", arr[i]);
}
printf("\n");
printf("Time taken by Quick Sort: %lf seconds\n", time_elapsed(start, end));
return 0;
}
// Quick Sort function
void quickSort(int arr[], int low, int high) {
if (low < high) {
int pi = partition(arr, low, high);
quickSort(arr, low, pi - 1);
quickSort(arr, pi + 1, high);
}
}
// Partition function for Quick Sort
int partition(int arr[], int low, int high) {
int pivot = arr[high];
int i = (low - 1);for (int j = low; j <= high - 1; j++) {
if (arr[j] < pivot) {
i++;
swap(&arr[i], &arr[j]);
}
}
swap(&arr[i + 1], &arr[high]);
return (i + 1);
}
// Utility function to swap two elements
void swap(int* a, int* b) {
int temp = *a;
*a = *b;
*b = temp;
}
// Utility function to calculate time elapsed
double time_elapsed(struct timespec start, struct timespec end) {
double t;
t = (end.tv_sec - start.tv_sec) * 1e9;
t = (t + (end.tv_nsec - start.tv_nsec)) * 1e-9;
return t;
}
