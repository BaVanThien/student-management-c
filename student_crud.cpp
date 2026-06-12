#include <stdio.h>
#include <string.h>
#include "student.h"

// Add a new student via console input
void addStudent(void)
{
    if (studentCount < MAX_STUDENTS)
    {
        Students* SV = &arr_students[studentCount];

        printf("Enter name: ");
        fgets(SV->name, MAX_STRING_LENGTH, stdin);
        SV->name[strcspn(SV->name, "\n")] = 0;

        printf("Enter birth year: ");
        scanf_s("%d", &SV->birthYear);
        while (getchar() != '\n'); // clear newline from input buffer

        printf("Enter hometown: ");
        fgets(SV->hometown, MAX_STRING_LENGTH, stdin);
        SV->hometown[strcspn(SV->hometown, "\n")] = 0;

        printf("Enter faculty: ");
        fgets(SV->faculty, MAX_STRING_LENGTH, stdin);
        SV->faculty[strcspn(SV->faculty, "\n")] = 0;

        printf("Enter major: ");
        fgets(SV->major, MAX_STRING_LENGTH, stdin);
        SV->major[strcspn(SV->major, "\n")] = 0;

        printf("Enter entry score: ");
        scanf_s("%f", &SV->entryScore);
        while (getchar() != '\n');

        printf("Enter GPA: ");
        scanf_s("%f", &SV->gpa);
        while (getchar() != '\n');

        studentCount++;
    }
}

// Remove a student at user-chosen position (shift remaining elements left)
void removeStudent(Students* sv)
{
    int found = -1;
    int index;

    printf("Please enter the location you wish to delete(1 to %d):", studentCount);
    scanf_s("%d", &index);
    index -= 1;

    if (index >= 0 && index < studentCount)
    {
        found = index;
        for (int i = index; i < studentCount - 1; i++)
        {
            *(sv + i) = *(sv + i + 1); // shift next student into current position
        }

        if (found != -1)
        {
            studentCount--;
            printf("Student removed successfully!\n");
        }
        else
        {
            printf("Student not found!\n");
        }
    }
}

// Modify an existing student's data at user-chosen position
void modifyStudent(Students* sv)
{
    int index;

    printf("Please enter the location you wish to modify(1 to %d):", studentCount);
    scanf_s("%d", &index);
    index -= 1;

    if (index >= 0 && index < studentCount)
    {
        printf("\n--- Current Information ---\n");
        printf("Name: %s\n", sv[index].name);
        printf("Birth Year: %d\n", sv[index].birthYear);
        printf("Hometown: %s\n", (sv + index)->hometown);
        printf("Faculty: %s\n", (sv + index)->faculty);
        printf("Major: %s\n", (sv + index)->major);
        printf("Entry Score: %.2f\n", (sv + index)->entryScore);
        printf("GPA: %.2f\n", (sv + index)->gpa);

        // Clear input buffer before reading strings
        while (getchar() != '\n');

        printf("Enter new name: ");
        fgets(sv[index].name, MAX_STRING_LENGTH, stdin);
        (sv + index)->name[strcspn(sv[index].name, "\n")] = 0;

        printf("Enter new birth year: ");
        scanf_s("%d", &sv[index].birthYear);
        while (getchar() != '\n');

        printf("Enter new hometown: ");
        fgets(sv[index].hometown, MAX_STRING_LENGTH, stdin);
        (sv + index)->hometown[strcspn(sv[index].hometown, "\n")] = 0;

        printf("Enter new faculty: ");
        fgets(sv[index].faculty, MAX_STRING_LENGTH, stdin);
        (sv + index)->faculty[strcspn(sv[index].faculty, "\n")] = 0;

        printf("Enter new major: ");
        fgets(sv[index].major, MAX_STRING_LENGTH, stdin);
        (sv + index)->major[strcspn(sv[index].major, "\n")] = 0;

        printf("Enter new entry score: ");
        scanf_s("%f", &sv[index].entryScore);
        while (getchar() != '\n');

        printf("Enter new GPA: ");
        scanf_s("%f", &sv[index].gpa);
        while (getchar() != '\n');

        printf("Student information updated successfully!\n");
    }
    else
    {
        printf("Invalid index! Please try again.\n");
    }
}
