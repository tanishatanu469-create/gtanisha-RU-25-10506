#include <stdio.h>

#define VEHICLE_TYPES 4   // Number of vehicle types

// Function to display the report
void report(int count[]) {
    const char *vehicles[] = {"Car", "Bike", "Bus", "Truck"};
    int total = 0;

    printf("\n--- Toll Booth Report ---\n");
    for (int i = 0; i < VEHICLE_TYPES; i++) {
        printf("%s: %d\n", vehicles[i], count[i]);
        total += count[i];
    }
    printf("Total Vehicles: %d\n", total);
}

int main() {
    int count[VEHICLE_TYPES] = {0};  // Initialize counters to 0
    int entries, choice;

    printf("Enter number of vehicle entries: ");
    scanf("%d", &entries);

    printf("\nVehicle Types:\n");
    printf("0 - Car\n1 - Bike\n2 - Bus\n3 - Truck\n");

    for (int i = 0; i < entries; i++) {
        printf("Enter vehicle type (0-3): ");
        scanf("%d", &choice);

        if (choice >= 0 && choice < VEHICLE_TYPES) {
            count[choice]++;  // Increment counter for chosen vehicle
        } else {
            printf("Invalid entry! Skipping...\n");
        }
    }

    // Display final report
    report(count);

    return 0;
}
