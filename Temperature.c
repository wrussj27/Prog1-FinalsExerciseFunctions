#include <stdio.h>

float celsiusToFahrenheit(float c) {
    return (c * 9 / 5) + 32;
}

float fahrenheitToCelsius(float f) {
    return (f - 32) * 5 / 9;
}

int main() {
    int choice;
    float temperature, result;

    printf("1 - Celsius to Fahrenheit\n");
    printf("2 - Fahrenheit to Celsius\n");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice) {

        case 1:
            printf("Enter Celsius value: ");
            scanf("%f", &temperature);

            result = celsiusToFahrenheit(temperature);

            printf("%.2f C = %.2f F\n", temperature, result);
            break;

        case 2:
            printf("Enter Fahrenheit value: ");
            scanf("%f", &temperature);

            result = fahrenheitToCelsius(temperature);

            printf("%.2f F = %.2f C\n", temperature, result);
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
