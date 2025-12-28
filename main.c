#include <stdio.h>
#include <stdlib.h>
#include "shipment.h"

int main(void) {
    int choice;

    while (1) {
        printf("\n=== Logistics Operations Tracker ===\n");
        printf("1. Add Shipment\n");
        printf("2. View Shipments\n");
        printf("3. Check Delays\n");
        printf("4. Exit\n");
        printf("Choose an option: ");

        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addShipment();
                break;
            case 2:
                viewShipments();
                break;
            case 3:
                checkDelays();
                break;
            case 4:
                printf("Exiting program.\n");
                exit(0);
            default:
                printf("Invalid option. Try again.\n");
        }
    }
}
