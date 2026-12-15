#include <stdio.h>
#include <ctype.h>

float calculateFare(char travelClass);
float checkBaggage(char travelClass, float baggageWeight);
void printTicket(char travelClass, float baggageWeight,
                 float baseFare, float excessFee);

int main(void) {
    char travelClass;
    float baggageWeight;
    float baseFare, excessFee;

    printf("Enter travel class (E = Economy, B = Business): ");
    scanf(" %c", &travelClass);

    travelClass = (char)toupper((unsigned char)travelClass);

    if (travelClass != 'E' && travelClass != 'B') {
        printf("Invalid travel class.\n");
        return 1;
    }

    printf("Enter baggage weight (kg): ");
    scanf("%f", &baggageWeight);

    if (baggageWeight < 0) {
        printf("Invalid baggage weight.\n");
        return 1;
    }

    baseFare = calculateFare(travelClass);
    excessFee = checkBaggage(travelClass, baggageWeight);

    printTicket(travelClass, baggageWeight, baseFare, excessFee);

    return 0;
}

float calculateFare(char travelClass) {
    if (travelClass == 'E') {
        return 2500.00;
    } else {
        return 6500.00;
    }
}

float checkBaggage(char travelClass, float baggageWeight) {
    float allowance;

    if (travelClass == 'E') {
        allowance = 20.0;
    } else {
        allowance = 40.0;
    }

    if (baggageWeight > allowance) {
        return (baggageWeight - allowance) * 150.00;
    }

    return 0.0;
}

void printTicket(char travelClass, float baggageWeight,
                 float baseFare, float excessFee) {
    float totalFare = baseFare + excessFee;

    printf("\n----- BOARDING SUMMARY -----\n");
    printf("Travel class: %s\n",
           travelClass == 'E' ? "Economy" : "Business");
    printf("Baggage weight: %.1f kg\n", baggageWeight);
    printf("Base fare: PHP %.2f\n", baseFare);
    printf("Excess baggage fee: PHP %.2f\n", excessFee);
    printf("Total fare: PHP %.2f\n", totalFare);
}
