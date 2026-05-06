Write a program to implement DFS and BFS. Compare the time complexity
program
#include <stdio.h>
#include <stdlib.h>
// Structure to represent a node in the graph
struct Node {
int data;
struct Node* next;
};
// Structure to represent the graph
struct Graph {
int numVertices;
struct Node** adjLists;
};
// Function to create a new node
struct Node* createNode(int data) {
struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
newNode->data = data;
newNode->next = NULL;
return newNode;
}
// Function to create a graph with given vertices
struct Graph* createGraph(int vertices) {
struct Graph* graph = (struct Graph*)malloc(sizeof(struct Graph));
graph->numVertices = vertices;
graph->adjLists = (struct Node**)malloc(vertices * sizeof(struct Node*));
for (int i = 0; i < vertices; i++) {
graph->adjLists[i] = NULL;
}
return graph;
}
// Function to add an edge to the graph
void addEdge(struct Graph* graph, int src, int dest) {
// Add edge from src to dest
struct Node* newNode = createNode(dest);
newNode->next = graph->adjLists[src];
graph->adjLists[src] = newNode;
// Since the graph is undirected, add an edge from dest to src as well
newNode = createNode(src);newNode->next = graph->adjLists[dest];
graph->adjLists[dest] = newNode;
}
// Function to print the graph
void printGraph(struct Graph* graph) {
for (int v = 0; v < graph->numVertices; v++) {
struct Node* temp = graph->adjLists[v];
printf("Vertex %d: ", v);
while (temp) {
printf("%d -> ", temp->data);
temp = temp->next;
}
printf("NULL\n");
}
}
// Function to perform Depth First Search (DFS)
void DFS(struct Graph* graph, int vertex, int visited[]) {
visited[vertex] = 1;
printf("%d ", vertex);
struct Node* temp = graph->adjLists[vertex];
while (temp) {
int adjVertex = temp->data;
if (!visited[adjVertex]) {
DFS(graph, adjVertex, visited);
}
temp = temp->next;
}
}
// Function to perform Breadth First Search (BFS)
void BFS(struct Graph* graph, int startVertex) {
int visited[graph->numVertices];
for (int i = 0; i < graph->numVertices; i++) {
visited[i] = 0;
}
// Create a queue for BFS
int queue[graph->numVertices];
int front = 0, rear = 0;
visited[startVertex] = 1;
queue[rear++] = startVertex;
while (front < rear) {
int currentVertex = queue[front++];printf("%d ", currentVertex);
struct Node* temp = graph->adjLists[currentVertex];
while (temp) {
int adjVertex = temp->data;
if (!visited[adjVertex]) {
visited[adjVertex] = 1;
queue[rear++] = adjVertex;
}
temp = temp->next;
}
}
}
int main() {
struct Graph* graph = createGraph(4);
addEdge(graph, 0, 1);
addEdge(graph, 0, 2);
addEdge(graph, 1, 2);
addEdge(graph, 2, 3);
printf("Graph:\n");
printGraph(graph);
printf("\nDFS traversal: ");
int visitedDFS[graph->numVertices];
for (int i = 0; i < graph->numVertices; i++) {
visitedDFS[i] = 0;
}
DFS(graph, 0, visitedDFS);
printf("\nBFS traversal: ");
BFS(graph, 0);
return 0;
}
