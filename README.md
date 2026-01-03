#include <stdio.h>

void displayReport(int vehicleCount[], int n) {
    int total = 0;
    printf("\n--- Toll Booth Vehicle Report ---\n");
    for (int i = 0; i < n; i++) {
        printf("Vehicle Type %d: %d\n", i + 1, vehicleCount[i]);
        total += vehicleCount[i];
    }
    printf("Total Vehicles: %d\n", total);
}

int main() {
    int n = 4; 
    int vehicleCount[4] = {0}; 
    int choice, entries;

    printf("Welcome to Toll Booth Vehicle Count System\n");
    printf("Vehicle Types:\n");
    printf("1. Car\n2. Bike\n3. Truck\n4. Bus\n");

    printf("\nEnter number of entries: ");
    scanf("%d", &entries);

    
    for (int i = 0; i < entries; i++) {
        printf("Enter vehicle type (1-Car, 2-Bike, 3-Truck, 4-Bus): ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= n) {
            vehicleCount[choice - 1]++; 
        } else {
            printf("Invalid vehicle type! Try again.\n");
            i--; 
        }
    }

    
    displayReport(vehicleCount, n);

    printf("\nThank you! Program ended.\n");
    return 0;
}
