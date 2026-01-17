#ifndef VEHICLE_H
#define VEHICLE_H

#include <time.h>

typedef struct Vehicle {
    char number[20];
    int type;
    int slot;
    time_t entryTime;
    struct Vehicle *next;
} Vehicle;

extern Vehicle *head;

void addVehicle(char number[], int type, int slot);
Vehicle* findVehicle(char number[]);
void displayAllVehicles();

#endif
