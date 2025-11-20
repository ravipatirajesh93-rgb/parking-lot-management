#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define FILE_NAME "parking.dat"

typedef struct {
    char vehicleNo[20];
    char vehicleType[20];
    char ownerName[50];
} Vehicle;

// Function prototypes
void addVehicle();
void removeVehicle();
void viewVehicles();
void searchVehicle();
int countVehicles();

int main() {
    int choice;

    while (1) {
        printf("\n===== PARKING LOT MANAGEMENT SYSTEM =====\n");
        printf("1. Add Vehicle\n");
        printf("2. Remove Vehicle\n");
        printf("3. View All Vehicles\n");
        printf("4. Search Vehicle\n");
        printf("5. Count Parked Vehicles\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            addVehicle();
            break;
        case 2:
            removeVehicle();
            break;
        case 3:
            viewVehicles();
            break;
        case 4:
            searchVehicle();
            break;
        case 5:
            printf("Total parked vehicles: %d\n", countVehicles());
            break;
        case 6:
            exit(0);
        default:
            printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}

void addVehicle() {
    FILE *fp = fopen(FILE_NAME, "ab");
    Vehicle v;

    if (!fp) {
        printf("Error opening file!\n");
        return;
    }

    printf("\nEnter Vehicle Number: ");
    scanf("%s", v.vehicleNo);

    printf("Enter Vehicle Type (Car/Bike): ");
    scanf("%s", v.vehicleType);

    printf("Enter Owner Name: ");
    scanf("%s", v.ownerName);

    fwrite(&v, sizeof(Vehicle), 1, fp);

    fclose(fp);
    printf("Vehicle added successfully!\n");
}

void removeVehicle() {
    FILE *fp = fopen(FILE_NAME, "rb");
    FILE *temp = fopen("temp.dat", "wb");
    Vehicle v;
    char vehicleNo[20];
    int found = 0;

    if (!fp || !temp) {
        printf("Error opening file!\n");
        return;
    }

    printf("\nEnter Vehicle Number to remove: ");
    scanf("%s", vehicleNo);

    while (fread(&v, sizeof(Vehicle), 1, fp)) {
        if (strcmp(v.vehicleNo, vehicleNo) != 0) {
            fwrite(&v, sizeof(Vehicle), 1, temp);
        } else {
            found = 1;
        }
    }

    fclose(fp);
    fclose(temp);

    remove(FILE_NAME);
    rename("temp.dat", FILE_NAME);

    if (found)
        printf("Vehicle removed successfully!\n");
    else
        printf("Vehicle not found!\n");
}

void viewVehicles() {
    FILE *fp = fopen(FILE_NAME, "rb");
    Vehicle v;

    if (!fp) {
        printf("No vehicles parked.\n");
        return;
    }

    printf("\n===== LIST OF PARKED VEHICLES =====\n");

    while (fread(&v, sizeof(Vehicle), 1, fp)) {
        printf("Vehicle No: %s | Type: %s | Owner: %s\n",
               v.vehicleNo, v.vehicleType, v.ownerName);
    }

    fclose(fp);
}

void searchVehicle() {
    FILE *fp = fopen(FILE_NAME, "rb");
    Vehicle v;
    char vehicleNo[20];
    int found = 0;

    if (!fp) {
        printf("No records available.\n");
        return;
    }

    printf("Enter Vehicle Number to search: ");
    scanf("%s", vehicleNo);

    while (fread(&v, sizeof(Vehicle), 1, fp)) {
        if (strcmp(v.vehicleNo, vehicleNo) == 0) {
            printf("\nVehicle Found:\n");
            printf("Vehicle No: %s\n", v.vehicleNo);
            printf("Vehicle Type: %s\n", v.vehicleType);
            printf("Owner Name: %s\n", v.ownerName);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Vehicle not found!\n");

    fclose(fp);
}

int countVehicles() {
    FILE *fp = fopen(FILE_NAME, "rb");
    Vehicle v;
    int count = 0;

    if (!fp)
        return 0;

    while (fread(&v, sizeof(Vehicle), 1, fp)) {
        count++;
    }

    fclose(fp);
    return count;
}
