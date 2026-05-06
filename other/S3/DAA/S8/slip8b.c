Write Program to implement Traveling Salesman Problem using nearest neighbor algorithm
program
#include <stdio.h>
#include <limits.h>
#define V 4 // Number of vertices in the graph
int graph[V][V] = {
{0, 10, 15, 20},
{10, 0, 35, 25},
{15, 35, 0, 30},
{20, 25, 30, 0}
};
int visited[V];
int findNearestNeighbor(int current) {
int minDistance = INT_MAX;
int nearestNeighbor = -1;
for (int i = 0; i < V; i++) {
if (!visited[i] && graph[current][i] < minDistance) {
minDistance = graph[current][i];
nearestNeighbor = i;
}
}
return nearestNeighbor;
}void travelSalesman() {
visited[0] = 1; // Starting from the first city
printf("Path: 1 ");
for (int i = 1; i < V; i++) {
int nearestNeighbor = findNearestNeighbor(i - 1);
visited[nearestNeighbor] = 1;
printf("-> %d ", nearestNeighbor + 1);
}
printf("-> 1\n"); // Return to the starting city to complete the cycle
}
int main() {
// Initialize visited array
for (int i = 0; i < V; i++) {
visited[i] = 0;
}
printf("Optimal TSP Path:\n");
travelSalesman();
return 0;
}
