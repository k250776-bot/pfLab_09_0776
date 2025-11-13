#include <stdio.h>

void analyzeData(int *arr, int n, int *max, int *min, float *avg) {
    *max = *min = arr[0];
    int sum = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > *max) *max = arr[i];
        if (arr[i] < *min) *min = arr[i];
        sum += arr[i];
    }
    *avg = (float)sum / n;
}

int main() {
    int data[] = {50, 60, 70, 40, 80};
    int n = 5;
    int max, min;
    float avg;
    
    analyzeData(data, n, &max, &min, &avg);
    
    printf("Maximum = %d\n", max);
    printf("Minimum = %d\n", min);
    printf("Average = %.2f\n", avg);
    
    return 0;
}
