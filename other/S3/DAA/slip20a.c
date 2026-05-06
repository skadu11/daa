Write a program to implement for finding Topological sorting and determine the time complexity for
the same
program
#include<stdio.h>
#include<stdlib.h>
#define MAX_NODES 100
// Structure to represent a graph node
struct Node {
int value;
struct Node* next;
};
// Structure to represent a graph
struct Graph {
int numNodes;
struct Node* adjacencyList[MAX_NODES];
};
// Function to create a new node
struct Node* createNode(int value) {
struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
newNode->value = value;
newNode->next = NULL;
return newNode;
}
// Function to add an edge to the graph
void addEdge(struct Graph* graph, int src, int dest) {
struct Node* newNode = createNode(dest);
newNode->next = graph->adjacencyList[src];
graph->adjacencyList[src] = newNode;
}
// Function to perform Depth First Search
void DFS(struct Graph* graph, int node, int visited[], int stack[], int* top) {
visited[node] = 1;
struct Node* current = graph->adjacencyList[node];
while (current != NULL) {
int neighbor = current->value;
if (!visited[neighbor]) {
DFS(graph, neighbor, visited, stack, top);
}
current = current->next;}
stack[++(*top)] = node;
}
// Function to perform Topological Sorting
void topologicalSort(struct Graph* graph) {
int visited[MAX_NODES] = {0};
int stack[MAX_NODES];
int top = -1;
for (int i = 0; i < graph->numNodes; ++i) {
if (!visited[i]) {
DFS(graph, i, visited, stack, &top);
}
}
printf("Topological Sorting: ");
while (top >= 0) {
printf("%d ", stack[top--]);
}
}
int main() {
struct Graph* graph = (struct Graph*)malloc(sizeof(struct Graph));
graph->numNodes = 6; // Number of nodes in the graph
// Initialize adjacency list for each node
for (int i = 0; i < graph->numNodes; ++i) {
graph->adjacencyList[i] = NULL;
}
// Add edges to the graph
addEdge(graph, 5, 2);
addEdge(graph, 5, 0);
addEdge(graph, 4, 0);
addEdge(graph, 4, 1);
addEdge(graph, 2, 3);
addEdge(graph, 3, 1);
// Perform topological sort
topologicalSort(graph);
return 0;
}
