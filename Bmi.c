#include <stdio.h>

float calculateBMI(float weightKg, float heightM) {
    return weightKg / (heightM * heightM);
}

void categorizeBMI(float bmi) {

    if (bmi < 18.5) {
        printf("Category: Underweight\n");
    }
    else if (bmi <= 24.9) {
        printf("Category: Normal\n");
    }
    else if (bmi <= 29.9) {
        printf("Category: Overweight\n");
    }
    else {
        printf("Category: Obese\n");
    }
}

int main() {

    float weight, height, bmi;

    printf("Enter your weight (kg): ");
    scanf("%f", &weight);

    printf("Enter your height (m): ");
    scanf("%f", &height);

    bmi = calculateBMI(weight, height);

    printf("\nBMI: %.2f\n", bmi);

    categorizeBMI(bmi);

    return 0;
}
