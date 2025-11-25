#include <stdio.h>

void calculate_marathon_score() {
    int scores[7];
    int total = 0;
    
    printf("Enter the scores from 7 judges:\n");
    for (int i = 0; i < 7; i++) {
        scanf("%d", &scores[i]);
        total += scores[i];
    }
    
    int highest = scores[0];
    int lowest = scores[0];
    
    for (int i = 1; i < 7; i++) {
        if (scores[i] > highest) {
            highest = scores[i];
        }
        if (scores[i] < lowest) {
            lowest = scores[i];
        }
    }
    
    int adjusted_total = total - highest - lowest;
    float average = (float)adjusted_total / 5.0;
    
    printf("Highest Score: %d\n", highest);
    printf("Lowest Score: %d\n", lowest);
    printf("Average Score after removing highest and lowest: %.2f\n", average);
}

int main() {
    calculate_marathon_score();
    return 0;
}
