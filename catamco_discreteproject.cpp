#include <stdio.h>

#define MAX_VERTEX 100
#define MAX_EDGES (MAX_VERTEX * (MAX_VERTEX - 1) / 2)

void incidentMatrix(int numVertex, int adjacencyMatrix[MAX_VERTEX][MAX_VERTEX], int incidentMat[MAX_EDGES][MAX_VERTEX], int degrees[MAX_VERTEX], int *numEdges) {
    *numEdges = 0;

    for (int i = 0; i < numVertex; i++) {
        for (int j = i + 1; j < numVertex; j++) {
            if (adjacencyMatrix[i][j] == 1) {
                incidentMat[*numEdges][i] = 1;
                incidentMat[*numEdges][j] = 1;
                degrees[i]++;
                degrees[j]++;
                (*numEdges)++;
            }
        }
    }
}

void displayIncidentMat(int numEdges, int numVertex, int incidentMat[MAX_EDGES][MAX_VERTEX]) {
    printf("\nIncident Matrix:\n");
    for (int i = 0; i < numEdges; i++) {
        for (int j = 0; j < numVertex; j++) {
            printf("%d ", incidentMat[i][j]);
        }
        printf("\n");
    }
}

void listEdges(int numEdges, int numVertex, int incidentMat[MAX_EDGES][MAX_VERTEX]) {
    printf("\nEdges of the Graph:\n");
    for (int i = 0; i < numEdges; i++) {
        int vertex1 = -1, vertex2 = -1;
        for (int j = 0; j < numVertex; j++) {
            if (incidentMat[i][j] == 1) {
                if (vertex1 == -1) {
                    vertex1 = j + 1;
                } else {
                    vertex2 = j + 1;
                }
            }
        }
        printf("Edge %d: (%d, %d)\n", i + 1, vertex1, vertex2);
    }
}

void displayDegrees(int numVertex, int degrees[MAX_VERTEX]) {
    printf("\nDegree of Each Vertex:\n");
    for (int i = 0; i < numVertex; i++) {
        printf("Vertex %d: %d\n", i + 1, degrees[i]);
    }
}

void analyzeGraph(int numVertex, int adjacencyMatrix[MAX_VERTEX][MAX_VERTEX]) {
    int incidentMat[MAX_EDGES][MAX_VERTEX] = {0};
    int degrees[MAX_VERTEX] = {0};
    int numEdges = 0;

    incidentMatrix(numVertex, adjacencyMatrix, incidentMat, degrees, &numEdges);
    displayIncidentMat(numEdges, numVertex, incidentMat);
    listEdges(numEdges, numVertex, incidentMat);
    displayDegrees(numVertex, degrees);

    printf("\nNumber of Edges: %d\n", numEdges);
    printf("Number of Vertices: %d\n", numVertex);
}

int main() {
    int adjacencyMatrix[MAX_VERTEX][MAX_VERTEX];
    int numVertex;

    printf("Enter the number of vertices: ");
    scanf("%d", &numVertex);

    if (numVertex < 1 || numVertex > MAX_VERTEX) {
        printf("Invalid number of vertices. You can have between 1 and %d vertices.\n", MAX_VERTEX);
        return 1;
    }

    printf("Enter the adjacency matrix (0-1 matrix):\n");
    for (int i = 0; i < numVertex; i++) {
        for (int j = 0; j < numVertex; j++) {
            scanf("%d", &adjacencyMatrix[i][j]);
        }
    }

    analyzeGraph(numVertex, adjacencyMatrix);

    return 0;
}

