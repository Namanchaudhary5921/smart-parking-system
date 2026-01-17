#include <stdio.h>
#include <time.h>
#include "parking.h"
#include "vehicle.h"
#include "stack.h"
#include "queue.h"

#define MAX_SLOTS 10
#define RATE 50

int slots[MAX_SLOTS] = {0};

int getFreeSlot() {
    int s = pop();
    if (s != -1) return s;

    for (int i = 0; i < MAX_SLOTS; i++) {
        if (slots[i] == 0) {
            slots[i] = 1;
            return i;
        }
    }
    return -1;
}

void parkVehicle() {
    char number[20];
    int type;

    printf("Enter Vehicle Number: ");
    scanf("%s", number);
    printf("Enter Type (1=2W,2=4W,3=VIP): ");
    scanf("%d", &type);

    int slot = getFreeSlot();
    if (slot == -1) {
        printf("Parking Full! Added to waiting list.\n");
        enqueue(number, type);
        return;
    }

    slots[slot] = 1;
    addVehicle(number, type, slot);
    printf("Vehicle parked at slot %d\n", slot);
}

void exitVehicle() {
    char number[20];
    printf("Enter Vehicle Number: ");
    scanf("%s", number);

    Vehicle *v = findVehicle(number);
    if (!v) {
        printf("Vehicle not found!\n");
        return;
    }

    time_t now = time(NULL);
    double hours = difftime(now, v->entryTime) / 3600;
    if (hours < 1) hours = 1;

    printf("Bill: Rs %.0f\n", hours * RATE);

    slots[v->slot] = 0;
    push(v->slot);

    char next[20];
    int type;
    if (dequeue(next, &type)) {
        addVehicle(next, type, v->slot);
        slots[v->slot] = 1;
        printf("Allocated slot to waiting vehicle %s\n", next);
    }
}
