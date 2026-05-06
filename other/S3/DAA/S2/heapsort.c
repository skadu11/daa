Write a program to sort n randomly generated elements using Heapsort method
program
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
// Function to heapify a subtree rooted with node i which is
// an index in arr[]. n is the size of the heap
void heapify(int arr[], int n, int i) {
int largest = i; // Initialize largest as root
int l = 2 * i + 1; // left = 2*i + 1
int r = 2 * i + 2; // right = 2*i + 2
// If left child is larger than root
if (l < n && arr[l] > arr[largest])
largest = l;
// If right child is larger than largest so far
if (r < n && arr[r] > arr[largest])
largest = r;
// If largest is not root
if (largest != i) {
int temp = arr[i];
arr[i] = arr[largest];
arr[largest] = temp;
// Recursively heapify the affected sub-tree
heapify(arr, n, largest);
}
}
// Main function to do heap sort
void heapSort(int arr[], int n) {
// Build heap (rearrange array)
for (int i = n / 2 - 1; i >= 0; i--)
heapify(arr, n, i);
// One by one extract an element from heap
for (int i = n - 1; i > 0; i--) {
// Move current root to end
int temp = arr[0];
arr[0] = arr[i];
arr[i] = temp;
// call max heapify on the reduced heap
heapify(arr, i, 0);}
}
int main() {
int n;
printf("Enter the number of elements: ");
scanf("%d", &n);
// Dynamically allocate memory for the array
int *arr = (int *)malloc(n * sizeof(int));
// Seed for random number generation
srand(time(NULL));
// Generate random numbers and fill the array
printf("Randomly generated array: ");
for (int i = 0; i < n; i++) {
arr[i] = rand() % 100; // Generate numbers between 0 and 99
printf("%d ", arr[i]);
}
printf("\n");
// Perform heap sort
heapSort(arr, n);
// Print sorted array
printf("Sorted array: ");
for (int i = 0; i < n; i++) {
printf("%d ", arr[i]);
}
printf("\n");
// Free dynamically allocated memory
free(arr);
return 0;
}
