
#include <stdio.h>

// Function 1: Calculate base fare
float calculateFare(char travelClass) {
    float baseFare;

    if (travelClass == 'E' || travelClass == 'e') {
        baseFare = 2500.00;
    }
    else if (travelClass == 'B' || travelClass == 'b') {
        baseFare = 6500.00;
    }
    else {
        baseFare = 0.00;
    }

    return baseFare;
}

// Function 2: Check excess baggage fee
float checkBaggage(char travelClass, float baggageWeight) {
    float baggageAllowance;
    float excessFee = 0.00;

    if (travelClass == 'E' || travelClass == 'e') {
        baggageAllowance = 20.0;
    }
    else if (travelClass == 'B' || travelClass == 'b') {
        baggageAllowance = 30.0;
    }
    else {
        baggageAllowance = 0.0;
    }

    if (baggageWeight > baggageAllowance) {
        excessFee = (baggageWeight - baggageAllowance) * 100.00;
    }

    return excessFee;
}

// Function 3: Print boarding summary
void printTicket(char travelClass, float baggageWeight,
                 float baseFare, float excessFee) {

    float totalFare = baseFare + excessFee;

    printf("\n========== AIRPLANE BOOKING TICKET ==========\n");

    if (travelClass == 'E' || travelClass == 'e') {
        printf("Travel Class       : Economy Class\n");
    }
    else if (travelClass == 'B' || travelClass == 'b') {
        printf("Travel Class       : Business Class\n");
    }

    printf("Baggage Weight     : %.2f kg\n", baggageWeight);
    printf("Base Fare          : PHP %.2f\n", baseFare);
    printf("Excess Baggage Fee : PHP %.2f\n", excessFee);
    printf("---------------------------------------------\n");
    printf("Total Fare         : PHP %.2f\n", totalFare);
    printf("=============================================\n");
}

// Main function
int main() {
    char travelClass;
    float baggageWeight;
    float baseFare, excessFee;

    printf("Enter Travel Class (E - Economy, B - Business): ");
    scanf(" %c", &travelClass);

    printf("Enter Baggage Weight (kg): ");
    scanf("%f", &baggageWeight);

    if (travelClass != 'E' && travelClass != 'e' &&
        travelClass != 'B' && travelClass != 'b') {
        printf("Invalid travel class!\n");
        return 1;
    }

    baseFare = calculateFare(travelClass);

    excessFee = checkBaggage(travelClass, baggageWeight);

    printTicket(travelClass, baggageWeight, baseFare, excessFee);

    return 0;
}
