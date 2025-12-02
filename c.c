#include <stdio.h>

int main() {
    int n;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    int pid[n], arrival[n], burst[n];
    int completion[n], turnaround[n], waiting[n];
    int done[n];
    int time = 0, completed = 0;

    // Input arrival and burst time
    for (int i = 0; i < n; i++) {
        pid[i] = i + 1;
        printf("\nEnter Arrival Time for P%d: ", pid[i]);
        scanf("%d", &arrival[i]);
        printf("Enter Burst Time for P%d: ", pid[i]);
        scanf("%d", &burst[i]);
        done[i] = 0; // Mark all as not done
    }

    // Main SJF loop
    while (completed < n) {
        int shortest = -1;
        int min_burst = 9999;

        // Find the process with the shortest burst time among arrived
        for (int i = 0; i < n; i++) {
            if (!done[i] && arrival[i] <= time && burst[i] < min_burst) {
                min_burst = burst[i];
                shortest = i;
            }
        }

        if (shortest == -1) {
            time++; // If no process has arrived, increase time
        } else {
            time += burst[shortest];
            completion[shortest] = time;
            turnaround[shortest] = completion[shortest] - arrival[shortest];
            waiting[shortest] = turnaround[shortest] - burst[shortest];
            done[shortest] = 1;
            completed++;
        }
    }

    // Display the results
    printf("\nPID\tAT\tBT\tCT\tTAT\tWT\n");
    for (int i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n", pid[i], arrival[i], burst[i], completion[i], turnaround[i], waiting[i]);
    }

    return 0;
}
