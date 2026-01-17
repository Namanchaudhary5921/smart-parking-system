#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "vehicle.h"
#include "bst.h"

Vehicle *head = NULL;

void addVehicle(char number[], int type, int slot) {
    Vehicle *v = (Vehicle*)malloc(sizeof(Vehicle));
    strcpy(v->number, number);
    v->type = type;
    v->slot = slot;
    v->entryTime = time(NULL);
    v->next = head;
    head = v;

    insertBST(number, v);
}

Vehicle* findVehicle(char number[]) {
    return searchBST(number);
}

void displayAllVehicles() {
    Vehicle *temp = head;
    if (!temp) {
        printf("No vehicles parked.\n");
        return;
    }

    printf("\nVehicle No\tSlot\tType\n");
    while (temp) {
        printf("%s\t\t%d\t%d\n", temp->number, temp->slot, temp->type);
        temp = temp->next;
    }
}
