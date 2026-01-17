#include <stdio.h>
#include "ui.h"
#include "../backend/bst.h"

void displayMenu() {
    printf("\n========== SMART PARKING SYSTEM ==========\n");
    printf("1. Park Vehicle\n");
    printf("2. Exit Vehicle\n");
    printf("3. Search Vehicle\n");
    printf("4. Display All Parked Vehicles\n");
    printf("0. Exit\n");
    printf("Enter choice: ");
}

void searchVehicleUI() {
    char number[20];
    printf("Enter Vehicle Number: ");
    scanf("%s", number);
    searchVehicle(number);
}
