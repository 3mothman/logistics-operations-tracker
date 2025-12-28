#include <stdio.h>
#include "shipment.h"

#define FILE_NAME "data.txt"

void addShipment(void) {
    Shipment s;
    FILE *file = fopen(FILE_NAME, "a");

    if (file == NULL) {
        printf("Error opening file.\n");
        return;
    }

    printf("Shipment ID: ");
    scanf("%d", &s.id);

    printf("Destination: ");
    scanf("%s", s.destination);

    printf("Driver Name: ");
    scanf("%s", s.driver);

    printf("Expected Delivery Day: ");
    scanf("%d", &s.expectedDay);

    printf("Actual Delivery Day: ");
    scanf("%d", &s.actualDay);

    fprintf(file, "%d %s %s %d %d\n",
            s.id,
            s.destination,
            s.driver,
            s.expectedDay,
            s.actualDay);

    fclose(file);
    printf("Shipment added successfully.\n");
}

void viewShipments(void) {
    Shipment s;
    FILE *file = fopen(FILE_NAME, "r");

    if (file == NULL) {
        printf("No shipment data found.\n");
        return;
    }

    printf("\n--- All Shipments ---\n");

    while (fscanf(file, "%d %s %s %d %d",
                  &s.id,
                  s.destination,
                  s.driver,
                  &s.expectedDay,
                  &s.actualDay) != EOF) {

        printf("ID: %d | Destination: %s | Driver: %s | Expected: %d | Actual: %d\n",
               s.id,
               s.destination,
               s.driver,
               s.expectedDay,
               s.actualDay);
    }

    fclose(file);
}

void checkDelays(void) {
    Shipment s;
    FILE *file = fopen(FILE_NAME, "r");

    if (file == NULL) {
        printf("No data available.\n");
        return;
    }

    printf("\n--- Delayed Shipments ---\n");

    while (fscanf(file, "%d %s %s %d %d",
                  &s.id,
                  s.destination,
                  s.driver,
                  &s.expectedDay,
                  &s.actualDay) != EOF) {

        if (s.actualDay > s.expectedDay) {
            printf("Shipment ID %d delayed by %d day(s)\n",
                   s.id,
                   s.actualDay - s.expectedDay);
        }
    }

    fclose(file);
}

