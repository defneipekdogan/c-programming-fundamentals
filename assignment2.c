#include <stdio.h>
#define SIZE 100

int showMenu() {
    int choice;
    printf("\n========== MENU ==========\n");
    printf("1 - Insert a new ID\n");
    printf("2 - Find an ID\n");
    printf("3 - Show all IDs\n");
    printf("4 - Exit\n");
    printf("==========================\n");
    printf("Choose an option (1-4): ");
    if (scanf("%2d", &choice) != 1) return 4;
    return choice;
}

int insertID(int table[], int id) {
    int index = id % SIZE;
    int startIndex = index;

    do {
        if (table[index] == -1) {
            table[index] = id;
            return index;
        }
        index = (index + 1) % SIZE;
    } while (index != startIndex);

    return -1;
}

int findID(int table[], int id) {
    int index = id % SIZE;
    int startIndex = index;

    do {
        if (table[index] == id) {
            return index;
        }
        if (table[index] == -1) {
            return -1;
        }
        index = (index + 1) % SIZE;
    } while (index != startIndex);

    return -1;
}

void displayAllIDs(int table[]) {
    printf("\n--- Stored IDs ---\n");
    int empty = 1;
    for (int i = 0; i < SIZE; i++) {
        if (table[i] != -1) {
            printf("[%d] = %d\n", i, table[i]);
            empty = 0;
        }
    }
    if (empty) {
        printf("No IDs stored.\n");
    }
}

int main() {
    int ids[SIZE];
    for (int i = 0; i < SIZE; i++) {
        ids[i] = -1;
    }

    while (1) {
        int choice = showMenu();

        if (choice == 1) {
            int id;
            printf("Enter the ID to store (Between (1-999999)): ");
            if (scanf("%7d", &id) != 1) return 1;
            if (id < 1 || id > 999999) {
                puts("ID must be between 1 and 999999.");
                continue;
            }

            int result = insertID(ids, id);
            if (result != -1) {
                printf("ID %d is inserted into the array.\n",id);
            } else {
                printf("Could not insert.The table is full.\n");
            }
        }
        else if (choice == 2) {
            int id;
            printf("Enter the ID to find (Between (1-999999)): ");
            if (scanf("%7d", &id) != 1) return 1;
            if (id < 1 || id > 999999) {
                puts("ID must be between 1 and 999999.");
                continue;
            }

            int result = findID(ids, id);
            if (result != -1) {
                printf("ID %d is found at index %d.\n", id, result);
            } else {
                printf("ID %d not found.\n", id);
            }
        }
        else if (choice == 3) {
            displayAllIDs(ids);
        }
        else if (choice == 4) {
            printf("Exiting program,Goodbye.\n");
            break;
        }
        else {
            printf("Invalid option. Please try again.\n");
        }
    }

    return 0;
}
