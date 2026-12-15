#include <stdio.h>

float calculateFare(char travelClass) {
    if (travelClass == 'E' || travelClass == 'e') {
        return 2500.00;
    } else {
        return 6500.00;
    }
}

float checkBaggage(char travelClass, float baggageWeight) {
    float allowance;

    if (travelClass == 'E' || travelClass == 'e') {
        allowance = 20;
    } else {
        allowance = 30;
    }

    if (baggageWeight > allowance) {
        return (baggageWeight - allowance) * 100;
    } else {
        return 0;
    }
}

void printTicket(char travelClass, float baggageWeight,
                 float baseFare, float excessFee) {

    printf("\nAirplane booking summary\n");

    if (travelClass == 'E' || travelClass == 'e') {
        printf("Travel class: Economy\n");
    } else {
        printf("Travel class: Business\n");
    }

    printf("Baggage weight: %.2f kg\n", baggageWeight);
    printf("Base fare: %.2f\n", baseFare);
    printf("Excess baggage fee: %.2f\n", excessFee);
    printf("Total fare: %.2f\n", baseFare + excessFee);
}

int main() {
    char travelClass;
    float baggageWeight, baseFare, excessFee;

    printf("Enter travel class (E for Economy, B for Business): ");
    scanf(" %c", &travelClass);

    printf("Enter baggage weight: ");
    scanf("%f", &baggageWeight);

    baseFare = calculateFare(travelClass);
    excessFee = checkBaggage(travelClass, baggageWeight);

    printTicket(travelClass, baggageWeight, baseFare, excessFee);

    return 0;
}
