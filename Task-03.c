#include <stdio.h>

void inputVehicleCounts(int vehicleCounts[], int n) {
    for (int i = 0; i < n; i++) {
        printf("Enter vehicle count for road %d: ", i + 1);
        scanf("%d", &vehicleCounts[i]);
    }
}

void findTargetPair(int vehicleCounts[], int n, int target, int* road1, int* road2) {
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (vehicleCounts[i] + vehicleCounts[j] == target) {
                *road1 = i + 1;  
                *road2 = j + 1;
                return;
            }
        }
    }
}

int main() {
    int n;
    printf("Enter number of roads: ");
    scanf("%d", &n);
    
    int vehicleCounts[n];
    inputVehicleCounts(vehicleCounts, n);
    
    int target;
    printf("Enter target vehicle count: ");
    scanf("%d", &target);
    
    int road1, road2;
    findTargetPair(vehicleCounts, n, target, &road1, &road2);
    
    printf("Roads %d and %d have combined traffic equal to %d.\n", road1, road2, target);
    
    return 0;
}
