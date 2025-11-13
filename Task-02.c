#include <stdio.h>

float calculateBonus(float salary) {
    return (salary < 30000) ? salary * 0.2f : salary * 0.1f;
}

int main() {
    float salaries[5];
    for (int i = 0; i < 5; i++) {
        printf("Enter salary for employee %d: ", i + 1);
        scanf("%f", &salaries[i]);
    }
    
    float totalPayout = 0.0f;
    for (int i = 0; i < 5; i++) {
        float bonus = calculateBonus(salaries[i]);
        printf("Employee %d Bonus: %.2f\n", i + 1, bonus);
        totalPayout += salaries[i] + bonus;
    }
    printf("Total Payout: %.2f\n", totalPayout);
    
    return 0;
}
