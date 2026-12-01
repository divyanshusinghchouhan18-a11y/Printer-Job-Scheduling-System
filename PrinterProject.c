
#include <stdio.h>

#define SIZE 5

struct Job {
    int id;
    char name[30];
    int pages;
};

struct Job queue[SIZE];

int front = -1;
int rear = -1;
int jobID = 1;

void addJob() {

    // Check if queue is full
    if ((rear + 1) % SIZE == front) {
        printf("\nPrinter Queue is Full!\n");
        return;
    }

    rear = (rear + 1) % SIZE;

    queue[rear].id = jobID++;

    printf("Enter student name: ");
    scanf("%29s", queue[rear].name);

    printf("Enter number of pages: ");
    scanf("%d", &queue[rear].pages);

    if (front == -1) {
        front = 0;
    }

    printf("\nPrinting job added successfully!\n");
}

void printJob() {

    if (front == -1) {
        printf("\nNo printing jobs available!\n");
        return;
    }

    printf("\nPrinting Job...\n");

    printf("Job ID: %d\n", queue[front].id);
    printf("Student Name: %s\n", queue[front].name);
    printf("Pages: %d\n", queue[front].pages);

    printf("\nPrinting Completed!\n");

    if (front == rear) {
        front = -1;
        rear = -1;
    }
    else {
        front = (front + 1) % SIZE;
    }
}

void displayJobs() {

    if (front == -1) {
        printf("\nQueue is Empty!\n");
        return;
    }

    printf("\nPending Printing Jobs:\n");

    int i = front;

    while (1) {

        printf("\nJob ID: %d", queue[i].id);
        printf("\nName: %s", queue[i].name);
        printf("\nPages: %d\n", queue[i].pages);

        if (i == rear) {
            break;
        }

        i = (i + 1) % SIZE;
    }
}

int main() {

    int choice;

    do {

        printf("\n===== PRINTER JOB SCHEDULING SYSTEM =====");

        printf("\n1. Add Printing Job");
        printf("\n2. Print Next Job");
        printf("\n3. Display Pending Jobs");
        printf("\n4. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                addJob();
                break;

            case 2:
                printJob();
                break;

            case 3:
                displayJobs();
                break;

            case 4:
                printf("\nThank You!\n");
                break;

            default:
                printf("\nInvalid Choice!\n");
        }

    } while (choice != 4);

    return 0;
}
