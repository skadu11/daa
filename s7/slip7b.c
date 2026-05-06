// Write a program for finding Topological sorting for Directed Acyclic Graph (DAG)
// program
#include <stdio.h>
#include <stdlib.h>
#define MAX_VERTICES 100
// Structure to represent a graph node
struct Node {
int data;
struct Node* next;
};
// Structure to represent a graph
struct Graph {
int numVertices;
struct Node** adjLists;
int* visited;
};
// Function to create a new graph node
struct Node* createNode(int data) {
struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
newNode->data = data;
newNode->next = NULL;
return newNode;
}
// Function to create a graph with a given number of vertices
struct Graph* createGraph(int numVertices) {struct Graph* graph = (struct Graph*)malloc(sizeof(struct Graph));
graph->numVertices = numVertices;
graph->adjLists = (struct Node**)malloc(numVertices * sizeof(struct Node*));
graph->visited = (int*)malloc(numVertices * sizeof(int));
for (int i = 0; i < numVertices; i++) {
graph->adjLists[i] = NULL;
graph->visited[i] = 0;
}
return graph;
}
// Function to add an edge to the graph
void addEdge(struct Graph* graph, int src, int dest) {
// Add edge from src to dest
struct Node* newNode = createNode(dest);
newNode->next = graph->adjLists[src];
graph->adjLists[src] = newNode;
}
// Depth-First Search
void DFS(struct Graph* graph, int vertex, int* visited, struct Node** stack) {
visited[vertex] = 1;
struct Node* adjList = graph->adjLists[vertex];
struct Node* temp = adjList;
while (temp != NULL) {
int connectedVertex = temp->data;if (!visited[connectedVertex]) {
DFS(graph, connectedVertex, visited, stack);
}
temp = temp->next;
}
// Push the current vertex to the stack after all its neighbors are visited
*stack = createNode(vertex);
(*stack)->next = adjList;
}
// Function to perform topological sorting
void topologicalSort(struct Graph* graph) {
int* visited = (int*)malloc(graph->numVertices * sizeof(int));
struct Node* stack = NULL;
for (int i = 0; i < graph->numVertices; i++) {
visited[i] = 0;
}
for (int i = 0; i < graph->numVertices; i++) {
if (!visited[i]) {
DFS(graph, i, visited, &stack);
}
}
// Print the vertices in the stack to get the topological sorting
printf("Topological Sorting: ");
while (stack != NULL) {
printf("%d ", stack->data);stack = stack->next;
}
}
int main() {
struct Graph* graph = createGraph(6);
addEdge(graph, 5, 2);
addEdge(graph, 5, 0);
addEdge(graph, 4, 0);
addEdge(graph, 4, 1);
addEdge(graph, 2, 3);
addEdge(graph, 3, 1);
topologicalSort(graph);
return 0;
}
