#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Graph
{
    int vertices;
    struct Node **adjList;
};

struct Node *createNode(int *data)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

struct Graph *createGraph(vertices)
{
    struct Graph *graph = (struct Graph *)malloc(sizeof(struct Graph));
    graph->vertices = vertices;
    graph->adjList = (struct Node *)malloc(sizeof(struct Node));
    for (int i = 0; i < vertices; i++)
    {
        graph->adjList[i] = NULL;
    }
    return graph;
}

void addEdge(struct Graph *graph, int src, int dest)
{
    struct Node *newNode = createNode(dest);
    newNode->next = graph->adjList[src];
    graph->adjList[src] = newNode;

    newNode = createNode(src);
    newNode->next = graph->adjList[dest];
    graph->adjList[dest] = newNode;
}

// DFS function
void DFS(struct Graph *graph, int vertex, bool visited[])
{
    visited[vertex] = true;
    printf("%d ", vertex);

    struct Node *temp = graph->adjList[vertex];
    while (temp)
    {
        if (!visited[temp->data])
            DFS(graph, temp->data, visited);
        temp = temp->next;
    }
}

int main()
{
    int V = 5;
    struct Graph *graph = createGraph(V);

    addEdge(graph, 0, 1);
    addEdge(graph, 0, 2);
    addEdge(graph, 1, 3);
    addEdge(graph, 2, 4);

    bool visited[V];
    for (int i = 0; i < V; i++)
        visited[i] = false;

    printf("DFS starting from vertex 0:\n");
    DFS(graph, 0, visited);

    return 0;
}