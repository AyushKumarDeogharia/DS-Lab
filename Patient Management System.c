#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Patient {
    char name[50];
    int priority; // 1: Emergency (High), 2: Normal (Low)
    struct Patient* next;
} Patient;

Patient* head = NULL;

// Function to add a patient based on priority
void enqueue(char name[], int priority) {
    Patient* newPatient = (Patient*)malloc(sizeof(Patient));
    strcpy(newPatient->name, name);
    newPatient->priority = priority;
    newPatient->next = NULL;

    // Insert at head if list is empty or new patient has higher priority than head
    if (head == NULL || priority < head->priority) {
        newPatient->next = head;
        head = newPatient;
    } else {
        // Traverse to find the correct position
        Patient* temp = head;
        while (temp->next != NULL && temp->next->priority <= priority) {
            temp = temp->next;
        }
        newPatient->next = temp->next;
        temp->next = newPatient;
    }
    printf("Patient '%s' added successfully.\n", name);
}

// Function to serve (dequeue) the highest priority patient
void dequeue() {
    if (head == NULL) {
        printf("No patients in the queue.\n");
        return;
    }
    Patient* temp = head;
    printf("Serving Patient: %s (Priority: %s)\n",
           temp->name, (temp->priority == 1) ? "Emergency" : "Normal");
    head = head->next;
    free(temp);
}

// Function to display current patients
void display() {
    if (head == NULL) {
        printf("Queue is empty.\n");
        return;
    }
    Patient* temp = head;
    printf("\n--- Current Patient Waiting List ---\n");
    while (temp != NULL) {
        printf("Name: %-15s | Priority: %s\n",
               temp->name, (temp->priority == 1) ? "Emergency" : "Normal");
        temp = temp->next;
    }
    printf("-----------------------------------\n");
}

int main() {
    int choice, priority;
    char name[50];

    while (1) {
        printf("\n--- Patient Management System ---\n");
        printf("1. Add Patient\n");
        printf("2. Serve Patient\n");
        printf("3. Display Waiting Queue\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter Patient Name: ");
                scanf(" %[^\n]", name);
                printf("Enter Priority (1 for Emergency, 2 for Normal): ");
                scanf("%d", &priority);
                if (priority == 1 || priority == 2) {
                    enqueue(name, priority);
                } else {
                    printf("Invalid priority! Use 1 (Emergency) or 2 (Normal).\n");
                }
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}
