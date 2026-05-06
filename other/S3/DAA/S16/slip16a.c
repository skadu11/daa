Write a program to implement to find out solution for 0/1 knapsack problem using dynamic
programming.
program
#include<stdio.h>
// Function to find the maximum of two integers
int max(int a, int b) {
return (a > b) ? a : b;
}
// Function to solve 0/1 knapsack problem using dynamic programming
int knapsack(int W, int wt[], int val[], int n) {
int i, w;
int K[n+1][W+1];
// Building the K[][] array
for (i = 0; i <= n; i++) {
for (w = 0; w <= W; w++) {
if (i == 0 || w == 0)
K[i][w] = 0;
else if (wt[i-1] <= w)
K[i][w] = max(val[i-1] + K[i-1][w-wt[i-1]], K[i-1][w]);
else
K[i][w] = K[i-1][w];
}
}
return K[n][W];
}
int main() {
int val[] = {60, 100, 120}; // values of items
int wt[] = {10, 20, 30}; // weights of items
int W = 50; // knapsack capacity
int n = sizeof(val)/sizeof(val[0]);
printf("Maximum value that can be obtained: %d", knapsack(W, wt, val, n));
return 0;
}
