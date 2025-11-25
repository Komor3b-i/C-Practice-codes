#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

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
                // Sort by arrival time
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

void calculateFCFS(int *pid, int *pbt, int *at, int *et, int *tat, int *wt, int n) {
    int time = 0;
    for (int i = 0; i < n; i++) {
        time += pbt[i];
        et[i] = time;
        tat[i] = et[i] - at[i];
        wt[i] = tat[i] - pbt[i];

        if (i < n - 1 && time < at[i + 1]) {
            time = at[i + 1];
        }
    }
}

void calculateSJF(int *pid, int *pbt, int *at, int *et, int *tat, int *wt, int n) {
    int remaining_time[n];
    for (int i = 0; i < n; i++) {
        remaining_time[i] = pbt[i];
    }

    int complete = 0, time = 0, finish_time;
    while (complete != n) {
        int minm = INT_MAX, shortest = -1;
        for (int j = 0; j < n; j++) {
            if (at[j] <= time && remaining_time[j] < minm && remaining_time[j] > 0) {
                minm = remaining_time[j];
                shortest = j;
            }
        }

        if (shortest == -1) {
            time++;
            continue;
        }

        remaining_time[shortest]--;
        time++;

        if (remaining_time[shortest] == 0) {
            complete++;
            finish_time = time;

            et[shortest] = finish_time;
            tat[shortest] = et[shortest] - at[shortest];
            wt[shortest] = tat[shortest] - pbt[shortest];
        }
    }
}

void calculatePriority(int *pid, int *pbt, int *at, int *priority, int *et, int *tat, int *wt, int n) {
    int temp_pid[n], temp_pbt[n], temp_at[n], temp_priority[n];
    for (int i = 0; i < n; i++) {
        temp_pid[i] = pid[i];
        temp_pbt[i] = pbt[i];
        temp_at[i] = at[i];
        temp_priority[i] = priority[i];
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (temp_priority[j] > temp_priority[j + 1] ||
                (temp_priority[j] == temp_priority[j + 1] && temp_pbt[j] > temp_pbt[j + 1])) {
                
                // Swap elements based on priority and burst time
                int temp = temp_pbt[j];
                temp_pbt[j] = temp_pbt[j + 1];
                temp_pbt[j + 1] = temp;

                temp = temp_at[j];
                temp_at[j] = temp_at[j + 1];
                temp_at[j + 1] = temp;

                temp = temp_pid[j];
                temp_pid[j] = temp_pid[j + 1];
                temp_pid[j + 1] = temp;

                temp = temp_priority[j];
                temp_priority[j] = temp_priority[j + 1];
                temp_priority[j + 1] = temp;
            }
        }
    }

    int remaining_time[n];
    for (int i = 0; i < n; i++) {
        remaining_time[i] = temp_pbt[i];
    }

    int complete = 0, time = 0, finish_time;
    while (complete != n) {
        int highest_priority = INT_MIN, highest_index = -1;
        for (int j = 0; j < n; j++) {
            if (temp_at[j] <= time && remaining_time[j] > 0) {
                highest_priority = temp_priority[j];
                highest_index = j;
                break;  // Since it's sorted, the first valid entry is the highest priority
            }
        }

        if (highest_index == -1) {
            time++;
            continue;
        }

        remaining_time[highest_index]--;
        time++;

        if (remaining_time[highest_index] == 0) {
            complete++;
            finish_time = time;

            // Update results for the original PID
            for (int k = 0; k < n; k++) {
                if (pid[k] == temp_pid[highest_index]) {
                    et[k] = finish_time;
                    tat[k] = et[k] - at[k];
                    wt[k] = tat[k] - pbt[k];
                    break;
                }
            }
        }
    }
}

void display(int *pid, int *at, int *pbt, int *wt, int *tat, int *et, int n) {
    float avg_tat = 0, avg_wt = 0;
    printf("\nProcess ID\tArrival time\tBurst time\tWaiting time\tTurn Around time\tExecution time\n");
    for (int i = 0; i < n; i++) {
        printf("  P[%d]\t\t  %d\t\t%d\t\t%d\t\t   %d\t\t\t\t%d\n", pid[i], at[i], pbt[i], wt[i], tat[i], et[i]);
        avg_tat += tat[i];
        avg_wt += wt[i];
    }
    printf("\nAverage Turnaround Time: %.2f", avg_tat / n);
    printf("\nAverage Waiting Time: %.2f\n", avg_wt / n);
}

void displayPriority(int *pid, int *at, int *pbt, int *priority, int *wt, int *tat, int *et, int n) {
    float avg_tat = 0, avg_wt = 0;
    printf("\nProcess ID\tArrival time\tBurst time\tPriority\tWaiting time\tTurn Around time\tExecution time\n");
    for (int i = 0; i < n; i++) {
        printf("  P[%d]\t\t  %d\t\t%d\t\t%d\t\t%d\t\t   %d\t\t\t\t%d\n", pid[i], at[i], pbt[i], priority[i], wt[i], tat[i], et[i]);
        avg_tat += tat[i];
        avg_wt += wt[i];
    }
    printf("\nAverage Turnaround Time: %.2f", avg_tat / n);
    printf("\nAverage Waiting Time: %.2f\n", avg_wt / n);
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
        printf("1 : Change Number Processes\n");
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
                break;
            case 3:
                sortbyArrivalTime(pid, pbt, at, n);
                calculateFCFS(pid, pbt, at, ct, tat, wt, n);
                display(pid, at, pbt, wt, tat, ct, n);
                break;
            case 4:
                calculateSJF(pid, pbt, at, ct, tat, wt, n);
                display(pid, at, pbt, wt, tat, ct, n);
                break;
            case 5:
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

