//shorted job first

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Structure to represent a process
struct Process {
    int id;
    int arrivalTime;
    int burstTime;
    int completionTime;
    int turnaroundTime;
    int waitingTime;
    bool isCompleted;
};

int main() {
    int n;
    cout << "Enter the number of processes: ";
    cin >> n;

    vector<Process> p(n);
    cout << "Enter Arrival Time and Burst Time for each process:\n";
    for (int i = 0; i < n; i++) {
        p[i].id = i + 1;
        cout << "Process " << p[i].id << " - Arrival Time: ";
        cin >> p[i].arrivalTime;
        cout << "Process " << p[i].id << " - Burst Time: ";
        cin >> p[i].burstTime;
        p[i].isCompleted = false;
    }

    int currentTime = 0;
    int completedProcesses = 0;
    float totalWaitingTime = 0, totalTurnaroundTime = 0;

    // Execute until all processes are completed
    while (completedProcesses < n) {
        int idx = -1;
        int minBurstTime = 1e9; // Initialize with a very large value

        // Find the process with the minimum burst time among the available processes
        for (int i = 0; i < n; i++) {
            if (p[i].arrivalTime <= currentTime && !p[i].isCompleted) {
                if (p[i].burstTime < minBurstTime) {
                    minBurstTime = p[i].burstTime;
                    idx = i;
                }
                // If burst times are equal, prefer the one that arrived first
                if (p[i].burstTime == minBurstTime) {
                    if (p[i].arrivalTime < p[idx].arrivalTime) {
                        idx = i;
                    }
                }
            }
        }

        if (idx != -1) {
            // Process found, execute it
            currentTime += p[idx].burstTime;
            p[idx].completionTime = currentTime;
            p[idx].turnaroundTime = p[idx].completionTime - p[idx].arrivalTime;
            p[idx].waitingTime = p[idx].turnaroundTime - p[idx].burstTime;
            
            p[idx].isCompleted = true;
            completedProcesses++;

            totalTurnaroundTime += p[idx].turnaroundTime;
            totalWaitingTime += p[idx].waitingTime;
        } else {
            // No process has arrived yet at the current time, increment CPU time
            currentTime++;
        }
    }

    // Display the results
    cout << "\nPID\tAT\tBT\tCT\tTAT\tWT\n";
    for (int i = 0; i < n; i++) {
        cout << "P" << p[i].id << "\t" 
             << p[i].arrivalTime << "\t" 
             << p[i].burstTime << "\t" 
             << p[i].completionTime << "\t" 
             << p[i].turnaroundTime << "\t" 
             << p[i].waitingTime << "\n";
    }

    cout << "\nAverage Turnaround Time: " << (totalTurnaroundTime / n);
    cout << "\nAverage Waiting Time: " << (totalWaitingTime / n) << "\n";

    return 0;
}