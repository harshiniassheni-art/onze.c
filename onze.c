#include <stdio.h>

int main() {
    char name[50];
    int age;
    float distance;
    float costPerKm = 5.0;
    float totalCost, discount = 0.0;

    printf("=== Welcome to the Bus Ticket System ===\n");

    // Input passenger details
    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin); // safer input for strings

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter travel distance (in km): ");
    scanf("%f", &distance);

    // Calculate base fare
    totalCost = costPerKm * distance;

   // Apply discount
    if (age < 12) {
        discount = 0.50 * totalCost; // 50% off
    } else if (age >= 60) {
        discount = 0.30 * totalCost; // 30% off
    }

    float finalAmount = totalCost - discount;

    // Print ticket
    printf("\n----- Ticket Details -----\n");
    printf("Passenger Name  : %s", name);
    printf("Age             : %d\n", age);
    printf("Distance        : %.2f km\n", distance);
    printf("Base Fare       : ₹%.2f\n", totalCost);
    printf("Discount        : ₹%.2f\n", discount);
    printf("Amount to Pay   : ₹%.2f\n", finalAmount);
    printf("----------------------------\n");
    printf("Thank you for traveling with us!\n");

    return 0;
}
