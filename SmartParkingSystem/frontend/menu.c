#include <stdio.h>
#include "menu.h"
#include "../backend/parking.h"
#include "ui.h"

void startMenu() {
    int choice;

    while (1) {
        displayMenu();
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                parkVehicle();
                break;
            case 2:
                exitVehicle();
                break;
            case 3:
                searchVehicleUI();
                break;
            case 4:
                displayAllVehicles();
                break;
            case 0:
                printf("\nThank you for using Smart Parking System\n");
                return;
            default:
                printf("\nInvalid choice!\n");
        }
    }
}
