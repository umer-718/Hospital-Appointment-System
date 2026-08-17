#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Patient {
    int id;
    char name[50];
    int age;
    char disease[50];
};

struct Appointment {
    int patientId;
    char doctor[50];
    char date[20];
    char time[20];
};

struct Bill {
    int patientId;
    float amount;
};

struct Patient patients[100];
struct Appointment appointments[100];
struct Bill bills[100];

int patientCount = 0;
int appointmentCount = 0;
int billCount = 0;

void registerPatient() {
    printf("\nEnter Patient ID: ");
    scanf("%d", &patients[patientCount].id);

    printf("Enter Name: ");
    scanf(" %[^\n]", patients[patientCount].name);

    printf("Enter Age: ");
    scanf("%d", &patients[patientCount].age);

    printf("Enter Disease: ");
    scanf(" %[^\n]", patients[patientCount].disease);

    patientCount++;

    printf("\nPatient Registered Successfully!\n");
}

void doctorSchedule() {
    printf("\n===== DOCTOR SCHEDULE =====\n");
    printf("Dr. Ahmed      09:00 AM - 01:00 PM\n");
    printf("Dr. Ali        02:00 PM - 06:00 PM\n");
    printf("Dr. Fatima     10:00 AM - 03:00 PM\n");
    printf("Dr. Usman      04:00 PM - 08:00 PM\n");
}

void bookAppointment() {
    printf("\nEnter Patient ID: ");
    scanf("%d", &appointments[appointmentCount].patientId);

    printf("Enter Doctor Name: ");
    scanf(" %[^\n]", appointments[appointmentCount].doctor);

    printf("Enter Date (DD/MM/YYYY): ");
    scanf("%s", appointments[appointmentCount].date);

    printf("Enter Time: ");
    scanf("%s", appointments[appointmentCount].time);

    appointmentCount++;

    printf("\nAppointment Booked Successfully!\n");
}

void generateBill() {
    printf("\nEnter Patient ID: ");
    scanf("%d", &bills[billCount].patientId);

    printf("Enter Bill Amount: ");
    scanf("%f", &bills[billCount].amount);

    billCount++;

    printf("\nBill Generated Successfully!\n");
}

void searchPatient() {
    int id, i;

    printf("\nEnter Patient ID: ");
    scanf("%d", &id);

    for(i = 0; i < patientCount; i++) {
        if(patients[i].id == id) {
            printf("\n===== PATIENT RECORD =====\n");
            printf("ID: %d\n", patients[i].id);
            printf("Name: %s\n", patients[i].name);
            printf("Age: %d\n", patients[i].age);
            printf("Disease: %s\n", patients[i].disease);
            return;
        }
    }

    printf("\nPatient Not Found!\n");
}

void displayPatients() {
    int i;

    printf("\n===== ALL PATIENTS =====\n");

    for(i = 0; i < patientCount; i++) {
        printf("\nPatient %d\n", i + 1);
        printf("ID: %d\n", patients[i].id);
        printf("Name: %s\n", patients[i].name);
        printf("Age: %d\n", patients[i].age);
        printf("Disease: %s\n", patients[i].disease);
    }
}

int main() {
    int choice;

    while(1) {
        printf("\n\n===== HOSPITAL APPOINTMENT SYSTEM =====");
        printf("\n1. Register Patient");
        printf("\n2. View Doctor Schedule");
        printf("\n3. Book Appointment");
        printf("\n4. Generate Bill");
        printf("\n5. Search Patient");
        printf("\n6. Display All Patients");
        printf("\n7. Exit");

        printf("\n\nEnter Choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                registerPatient();
                break;

            case 2:
                doctorSchedule();
                break;

            case 3:
                bookAppointment();
                break;

            case 4:
                generateBill();
                break;

            case 5:
                searchPatient();
                break;

            case 6:
                displayPatients();
                break;

            case 7:
                printf("\nThank You!\n");
                exit(0);

            default:
                printf("\nInvalid Choice!");
        }
    }

    return 0;
}