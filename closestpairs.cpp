#include <stdio.h>
#include <math.h>

struct  {
    float x;
    float y;
}Point	;

float distance(struct Point p1, struct Point p2) {
    return sqrt((p2.x - p1.x) * (p2.x - p1.x) + (p2.y - p1.y) * (p2.y - p1.y));
}

void findClosestPairs(struct Point points[], int numPoints, struct Point *closest1, struct Point *closest2, float *minDistance) {
    *minDistance = 100	;  

    for (int i = 0; i < numPoints - 1; i++) {
        for (int j = i + 1; j < numPoints; j++) {
            float dist = distance(points[i], points[j]);

            printf("Evaluating pair (%.2f, %.2f) and (%.2f, %.2f) - Distance: %.2f\n",
                   points[i].x, points[i].y, points[j].x, points[j].y, dist);

            if (dist < *minDistance) {
                *minDistance = dist;
                *closest1 = points[i];
                *closest2 = points[j];
            }
        }
    }
}

int main() {
    struct Point points[] = {{0.0, 1.0}, {2.0, 0.0}, {2.0, 2.0}, {1.0, 2.0}};

    int numPoints = sizeof(points) / sizeof(points[0]);

    struct Point closest1, closest2;		
    float minDistance;

    findClosestPairs(points, numPoints, &closest1, &closest2, &minDistance);

    printf("\nClosest pairs: (%.2f, %.2f) and (%.2f, %.2f)\n", closest1.x, closest1.y, closest2.x, closest2.y);
    printf("Distance between them: %.2f\n", minDistance);

    return 0;
}

