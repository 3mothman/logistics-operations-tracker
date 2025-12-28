#ifndef SHIPMENT_H
#define SHIPMENT_H

typedef struct {
    int id;
    char destination[50];
    char driver[50];
    int expectedDay;
    int actualDay;
} Shipment;

/* Function declarations */
void addShipment(void);
void viewShipments(void);
void checkDelays(void);

#endif
