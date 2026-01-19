#include <stdio.h>
#include<conio.h>
#define MAX 50

struct Student {
    int roll;
    char name[30];
    float marks;
};

struct Student s[MAX];
int count = 0;

void addStudent() {
    if (count >= MAX) {
        printf("Record full!\n");
        return;
    }
    printf("Enter Roll Number: ");
    scanf("%d", &s[count].roll);

    printf("Enter Name: ");
    scanf("%s", s[count].name);

    printf("Enter Marks: ");
    scanf("%f", &s[count].marks);

    count++;
    printf("Student record added successfully.\n");
}

void displayStudents() {
    if (count == 0) {
        printf("No records found.\n");
        return;
    }

    printf("\nRoll\tName\tMarks\n");
    for (int i = 0; i < count; i++) {
        printf("%d\t%s\t%.2f\n", s[i].roll, s[i].name, s[i].marks);
    }
}

void searchStudent() {
    int roll, found = 0;
    printf("Enter roll number to search: ");
    scanf("%d", &roll);

    for (int i = 0; i < count; i++) {
        if (s[i].roll == roll) {
            printf("Record Found: %d %s %.2f\n",
                   s[i].roll, s[i].name, s[i].marks);
            found = 1;
            break;
        }
    }
    if (!found)
        printf("Student not found.\n");
}
void deleteStudent() {
    int roll, index = -1;
    printf("Enter roll number to delete: ");
    scanf("%d", &roll);

    for (int i = 0; i < count; i++) {
        if (s[i].roll == roll) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Student not found.\n");
        return;
    }
    for (int i = index; i < count - 1; i++) {
        s[i] = s[i + 1];
    }
    count--;
    printf("Record deleted successfully.\n");
}

int main() {
    int choice;
    do {
        printf("\n--- Student Record Management ---\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Delete Student\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: searchStudent(); break;
            case 4: deleteStudent(); break;
            case 5: printf("Exiting...\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while (choice != 5);
    return 0;
}
