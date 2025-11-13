#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    int rollNo;
    char name[50];
    char section[10];
    char department[50];
};

// Function declarations
void addStudent();
void displayStudents();
void searchStudent();
void deleteStudent();
void updateStudent();
void countStudents();

// Main function
int main() {
    int choice;

    while (1) {
        printf("\n===== Student Record Management System (CSV) =====\n");
        printf("1. Add Student Record\n");
        printf("2. Display All Records\n");
        printf("3. Search Student by Roll No\n");
        printf("4. Delete Student by Roll No\n");
        printf("5. Update Student Record\n");
        printf("6. Count Total Students\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: searchStudent(); break;
            case 4: deleteStudent(); break;
            case 5: updateStudent(); break;
            case 6: countStudents(); break;
            case 7:
                printf("Exiting program...\n");
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}

// Add new student
void addStudent() {
    struct Student s;
    FILE *fp = fopen("student.csv", "a");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }

    printf("Enter Roll Number: ");
    scanf("%d", &s.rollNo);
    printf("Enter Name: ");
    scanf(" %[^\n]", s.name);
    printf("Enter Section: ");
    scanf(" %[^\n]", s.section);
    printf("Enter Department: ");
    scanf(" %[^\n]", s.department);

    fprintf(fp, "%d,%s,%s,%s\n", s.rollNo, s.name, s.section, s.department);
    fclose(fp);

    printf("Record added successfully!\n");
}

// Display all students
void displayStudents() {
    struct Student s;
    FILE *fp = fopen("student.csv", "r");
    char line[200];

    if (fp == NULL) {
        printf("No records found!\n");
        return;
    }

    printf("\n%-10s %-20s %-10s %-20s\n", "Roll No", "Name", "Section", "Department");
    printf("-------------------------------------------------------------\n");

    while (fgets(line, sizeof(line), fp)) {
        if (sscanf(line, "%d,%[^,],%[^,],%[^\n]", &s.rollNo, s.name, s.section, s.department) == 4)
            printf("%-10d %-20s %-10s %-20s\n", s.rollNo, s.name, s.section, s.department);
    }

    fclose(fp);
}

// Search student
void searchStudent() {
    struct Student s;
    FILE *fp = fopen("student.csv", "r");
    char line[200];
    int rollNo, found = 0;

    if (fp == NULL) {
        printf("No records found!\n");
        return;
    }

    printf("Enter Roll Number to search: ");
    scanf("%d", &rollNo);

    while (fgets(line, sizeof(line), fp)) {
        if (sscanf(line, "%d,%[^,],%[^,],%[^\n]", &s.rollNo, s.name, s.section, s.department) == 4) {
            if (s.rollNo == rollNo) {
                printf("\nRecord Found:\n");
                printf("Roll No: %d\nName: %s\nSection: %s\nDepartment: %s\n",
                       s.rollNo, s.name, s.section, s.department);
                found = 1;
                break;
            }
        }
    }

    if (!found)
        printf("Record not found!\n");

    fclose(fp);
}

// Delete student
void deleteStudent() {
    struct Student s;
    FILE *fp = fopen("student.csv", "r");
    FILE *temp = fopen("temp.csv", "w");
    char line[200];
    int rollNo, found = 0;

    if (fp == NULL || temp == NULL) {
        printf("Error opening file!\n");
        return;
    }

    printf("Enter Roll Number to delete: ");
    scanf("%d", &rollNo);

    while (fgets(line, sizeof(line), fp)) {
        if (sscanf(line, "%d,%[^,],%[^,],%[^\n]", &s.rollNo, s.name, s.section, s.department) == 4) {
            if (s.rollNo != rollNo)
                fprintf(temp, "%d,%s,%s,%s\n", s.rollNo, s.name, s.section, s.department);
            else
                found = 1;
        }
    }

    fclose(fp);
    fclose(temp);
    remove("student.csv");
    rename("temp.csv", "student.csv");

    if (found)
        printf("Record deleted successfully!\n");
    else
        printf("Record not found!\n");
}

// Update student record
void updateStudent() {
    struct Student s;
    FILE *fp = fopen("student.csv", "r");
    FILE *temp = fopen("temp.csv", "w");
    char line[200];
    int rollNo, found = 0;

    if (fp == NULL || temp == NULL) {
        printf("Error opening file!\n");
        return;
    }

    printf("Enter Roll Number to update: ");
    scanf("%d", &rollNo);

    while (fgets(line, sizeof(line), fp)) {
        if (sscanf(line, "%d,%[^,],%[^,],%[^\n]", &s.rollNo, s.name, s.section, s.department) == 4) {
            if (s.rollNo == rollNo) {
                printf("Enter new name: ");
                scanf(" %[^\n]", s.name);
                printf("Enter new section: ");
                scanf(" %[^\n]", s.section);
                printf("Enter new department: ");
                scanf(" %[^\n]", s.department);
                found = 1;
            }
            fprintf(temp, "%d,%s,%s,%s\n", s.rollNo, s.name, s.section, s.department);
        }
    }

    fclose(fp);
    fclose(temp);
    remove("student.csv");
    rename("temp.csv", "student.csv");

    if (found)
        printf("Record updated successfully!\n");
    else
        printf("Record not found!\n");
}

// Count total students
void countStudents() {
    FILE *fp = fopen("student.csv", "r");
    char line[200];
    int count = 0;

    if (fp == NULL) {
        printf("No records found!\n");
        return;
    }

    while (fgets(line, sizeof(line), fp))
        count++;

    fclose(fp);
    printf("Total number of students: %d\n", count);
}
