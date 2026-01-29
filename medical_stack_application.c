#include <stdio.h>
#include <string.h>

#define MAX 50

struct Patient {
    int id;
    char name[50];
    char condition[50];
};

struct Patient stack[MAX];
int top = -1;

/* Push patient record */
void addPatient() {
    if (top == MAX - 1) {
        printf("Emergency stack full. Cannot add patient.\n");
        return;
    }

    top++;
    printf("Enter Patient ID: ");
    scanf("%d", &stack[top].id);

    printf("Enter Patient Name: ");
    scanf("%s", stack[top].name);

    printf("Enter Medical Condition: ");
    scanf("%s", stack[top].condition);

    printf("Patient added to emergency stack.\n");
}

/* Pop patient record */
void removePatient() {
    if (top == -1) {
        printf("No emergency patients to remove.\n");
        return;
    }

    printf("Removed Patient: %s (ID: %d)\n",
           stack[top].name, stack[top].id);
    top--;
}

/* Peek patient record */
void currentPatient() {
    if (top == -1) {
        printf("No patient currently under emergency care.\n");
        return;
    }

    printf("Current Patient:\n");
    printf("ID: %d\n", stack[top].id);
    printf("Name: %s\n", stack[top].name);
    printf("Condition: %s\n", stack[top].condition);
}

/* Display all patients */
void displayPatients() {
    int i;
    if (top == -1) {
        printf("Emergency stack is empty.\n");
        return;
    }

    printf("Emergency Patients (Latest First):\n");
    for (i = top; i >= 0; i--) {
        printf("ID: %d | Name: %s | Condition: %s\n",
               stack[i].id,
               stack[i].name,
               stack[i].condition);
    }
}

int main() {
    int choice;

    do {
        printf("\n--- Medical Emergency Stack System ---\n");
        printf("1. Add Emergency Patient\n");
        printf("2. Remove Last Patient\n");
        printf("3. View Current Patient\n");
        printf("4. Display All Patients\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addPatient();
                break;
            case 2:
                removePatient();
                break;
            case 3:
                currentPatient();
                break;
            case 4:
                displayPatients();
                break;
            case 5:
                printf("System shutdown.\n");
                break;
            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 5);

    return 0;
}
