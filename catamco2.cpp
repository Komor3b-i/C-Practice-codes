#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

// Struct to represent a process/task
typedef struct {
    int pid;        // Process ID
    int pbt;        // Burst time (execution time)
    int at;         // Arrival time
    int priority;   // Priority of the process
    int timeLeft;   // Remaining execution time
} Process;

void input(int *pid, int *pbt, int *at, int n) {
    for (int i = 0; i < n; i++) {
        printf("\nEnter arrival time for process %d:\n", i + 1);
        scanf("%d", &at[i]);
        printf("Enter burst time for process %d:\n", i + 1);
        scanf("%d", &pbt[i]);
        pid[i] = i + 1;
    }
}

void inputPriority(int *priority, int n) {
    for (int i = 0; i < n; i++) {
        printf("Enter priority for process %d:\n", i + 1);
        scanf("%d", &priority[i]);
    }
}

void sortbyArrivalTime(int *pid, int *pbt, int *at, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (at[j] > at[j + 1]) {
                // Swap processes
                int temp = pbt[j];
                pbt[j] = pbt[j + 1];
                pbt[j + 1] = temp;

                temp = at[j];
                at[j] = at[j + 1];
                at[j + 1] = temp;

                temp = pid[j];
                pid[j] = pid[j + 1];
                pid[j + 1] = temp;
            }
        }
    }
}

void calculateFCFS(int *pid, int *pbt, int *at, int *ct, int *tat, int *wt, int n) {
    int time = 0;
    for (int i = 0; i < n; i++) {
        time += pbt[i];
        ct[i] = time;
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - pbt[i];

        if (i < n - 1 && time < at[i + 1]) {
            time = at[i + 1];
        }
    }
}

void calculateSJF(int *pid, int *pbt, int *at, int *ct, int *tat, int *wt, int n) {
    // Create an array of processes
    Process processes[n];
    for (int i = 0; i < n; i++) {
        processes[i].pid = pid[i];
        processes[i].pbt = pbt[i];
        processes[i].at = at[i];
        processes[i].timeLeft = pbt[i];
    }

    int complete = 0, time = 0, executeTime;
    while (complete != n) {
        int shortest = -1;
        int minTimeLeft = INT_MAX;

        // Find the process with the shortest remaining time at the current time
        for (int j = 0; j < n; j++) {
            if (processes[j].at <= time && processes[j].timeLeft < minTimeLeft && processes[j].timeLeft > 0) {
                minTimeLeft = processes[j].timeLeft;
                shortest = j;
            }
        }

        if (shortest == -1) {
            time++;
            continue;
        }

        processes[shortest].timeLeft--;
        time++;

        if (processes[shortest].timeLeft == 0) {
            complete++;
            executeTime = time;

            for (int k = 0; k < n; k++) {
                if (pid[k] == processes[shortest].pid) {
                    ct[k] = executeTime;
                    tat[k] = ct[k] - at[k];
                    wt[k] = tat[k] - pbt[k];
                    break;
                }
            }
        }
    }
}

void calculatePriority(int *pid, int *pbt, int *at, int *priority, int *ct, int *tat, int *wt, int n) {
    // Create an array of processes
    Process processes[n];
    for (int i = 0; i < n; i++) {
        processes[i].pid = pid[i];
        processes[i].pbt = pbt[i];
        processes[i].at = at[i];
        processes[i].priority = priority[i];
        processes[i].timeLeft = pbt[i];
    }

    int complete = 0, time = 0, executeTime;
    while (complete != n) {
        int highestPriority = INT_MIN;
        int highestIndex = -1;

        // Find the process with the highest priority at the current time
        for (int j = 0; j < n; j++) {
            if (processes[j].at <= time && processes[j].timeLeft > 0 && processes[j].priority > highestPriority) {
                highestPriority = processes[j].priority;
                highestIndex = j;
            }
        }

        if (highestIndex == -1) {
            time++;
            continue;
        }

        processes[highestIndex].timeLeft--;
        time++;

        if (processes[highestIndex].timeLeft == 0) {
            complete++;
            executeTime = time;

            for (int k = 0; k < n; k++) {
                if (pid[k] == processes[highestIndex].pid) {
                    ct[k] = executeTime;
                    tat[k] = ct[k] - at[k];
                    wt[k] = tat[k] - pbt[k];
                    break;
                }
            }
        }
    }
}

void display(int *pid, int *at, int *pbt, int *wt, int *tat, int *ct, int n) {
    float avgTAT = 0, avgWT = 0;
    printf("\nProcess ID\tArrival time\tBurst time\tWaiting time\tTurn Around time\tCompletion time\n");
    for (int i = 0; i < n; i++) {
        printf("  P[%d]\t\t  %d\t\t%d\t\t%d\t\t   %d\t\t\t\t%d\n", pid[i], at[i], pbt[i], wt[i], tat[i], ct[i]);
        avgTAT += tat[i];
        avgWT += wt[i];
    }
    printf("\nAverage Turnaround Time: %.2f", avgTAT / n);
    printf("\nAverage Waiting Time: %.2f\n", avgWT / n);
}

void displayPriority(int *pid, int *at, int *pbt, int *priority, int *wt, int *tat, int *ct, int n) {
    float avgTAT = 0, avgWT = 0;
    printf("\nProcess ID\tArrival time\tBurst time\tPriority\tWaiting time\tTurn Around time\tCompletion time\n");
    for (int i = 0; i < n; i++) {
        printf("  P[%d]\t\t  %d\t\t%d\t\t%d\t\t%d\t\t   %d\t\t\t\t%d\n", pid[i], at[i], pbt[i], priority[i], wt[i], tat[i], ct[i]);
        avgTAT += tat[i];
        avgWT += wt[i];
    }
    printf("\nAverage Turnaround Time: %.2f", avgTAT / n);
    printf("\nAverage Waiting Time: %.2f\n", avgWT / n);
}

int main() {
    int n;
    printf("\nNumber of Processes (Max of 10 Processes):\n");
    scanf("%d", &n);

    while (n <= 0 || n > 10) {
        printf("\nNumber of Processes (Max of 10 Processes):\n");
        scanf("%d", &n);
    }

    int *pid = (int *)malloc(n * sizeof(int));
    int *pbt = (int *)malloc(n * sizeof(int));
    int *at = (int *)malloc(n * sizeof(int));
    int *ct = (int *)malloc(n * sizeof(int));
    int *tat = (int *)malloc(n * sizeof(int));
    int *wt = (int *)malloc(n * sizeof(int));
    int *priority = (int *)malloc(n * sizeof(int));
    int choice = 0;

    do {
        printf("\nCPU Scheduling Menu\n");
        printf("1 : Change Number of Processes\n");
        printf("2 : New Input\n");
        printf("3 : FCFS\n");
        printf("4 : SJF\n");
        printf("5 : Priority\n");
        printf("0 : Exit\n");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("\nNumber of Processes (Max of 10 Processes):\n");
                scanf("%d", &n);
                while (n <= 0 || n > 10) {
                    printf("\nNumber of Processes (Max of 10 Processes):\n");
                    scanf("%d", &n);
                }
                break;
            case 2:
                input(pid, pbt, at, n);
                inputPriority(priority, n);
                break;
            case 3:
                sortbyArrivalTime(pid, pbt, at, n);
                calculateFCFS(pid, pbt, at, ct, tat, wt, n);
                display(pid, at, pbt, wt, tat, ct, n);
                break;
            case 4:
                sortbyArrivalTime(pid, pbt, at, n);
                calculateSJF(pid, pbt, at, ct, tat, wt, n);
                display(pid, at, pbt, wt, tat, ct, n);
                break;
            case 5:
                sortbyArrivalTime(pid, pbt, at, n);
                inputPriority(priority, n);
                calculatePriority(pid, pbt, at, priority, ct, tat, wt, n);
                displayPriority(pid, at, pbt, priority, wt, tat, ct, n);
                break;
            case 0:
                exit(0);
            default:
                printf("Invalid input (choose 1, 2, 3, 4, 5, or 0)\n");
                break;
        }

    } while (choice != 0);

    return 0;
}

