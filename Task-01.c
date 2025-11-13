#include <stdio.h>

void inputPatientData(int patientCounts[], int numDays) {
    for (int day = 0; day < numDays; day++) {
        printf("Enter patients for day %d: ", day + 1);
        scanf("%d", &patientCounts[day]);
    }
}

float calculateAveragePatients(int patientCounts[], int numDays) {
    int total = 0;
    for (int day = 0; day < numDays; day++) {
        total += patientCounts[day];
    }
    return (float)total / numDays;
}

void findBusiestAndSlowestDays(int patientCounts[], int numDays, int *busiestDay, int *slowestDay, int *maxPatients, int *minPatients) {
    *maxPatients = *minPatients = patientCounts[0];
    *busiestDay = *slowestDay = 0;
    for (int day = 1; day < numDays; day++) {
        if (patientCounts[day] > *maxPatients) {
            *maxPatients = patientCounts[day];
            *busiestDay = day;
        }
        if (patientCounts[day] < *minPatients) {
            *minPatients = patientCounts[day];
            *slowestDay = day;
        }
    }
    (*busiestDay)++;
    (*slowestDay)++;
}

int main() {
    const int numDays = 7;
    int patientCounts[numDays];
    inputPatientData(patientCounts, numDays);
    
    float average = calculateAveragePatients(patientCounts, numDays);
    printf("Average Patients per Day: %.2f\n", average);
    
    int busiestDay, slowestDay, maxPatients, minPatients;
    findBusiestAndSlowestDays(patientCounts, numDays, &busiestDay, &slowestDay, &maxPatients, &minPatients);
    
    printf("Busiest Day: Day %d (%d patients)\n", busiestDay, maxPatients);
    printf("Slowest Day: Day %d (%d patients)\n", slowestDay, minPatients);
    
    return 0;
}
