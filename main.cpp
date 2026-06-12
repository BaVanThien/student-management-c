#include <stdio.h>
#include "student.h"

// Global data definitions
Students arr_students[MAX_STUDENTS];
int studentCount = 0;

int main()
{
    int choice;
    loadFromFile(arr_students); // load students from file
    printf("\n");

    while (1)
    {
        printf("\n\n");
        printf("===================MENU=================\n");
        printf("\n");
        printf("1. Add student                          **\n");
        printf("2. Remove student                       **\n");
        printf("3. Modify student                       **\n");
        printf("4. Search student by name               **\n");
        printf("5. Search student by birth year         **\n");
        printf("6. Search student by hometown           **\n");
        printf("7. Sort students by name                **\n");
        printf("8. Display students                     ** \n");
        printf("9. Save all to file                     **\n");
        printf("0. Exit                                 **\n");
        printf("\n");
        printf("=========================================\n");
        printf("\n");
        printf("Enter your choice: ");
        scanf_s("%d", &choice);
        printf("\n");
        getchar(); // consume newline character

        switch (choice)
        {
        case 1:
            addStudent();
            break;
        case 2:
            removeStudent(arr_students);
            break;
        case 3:
            modifyStudent(arr_students);
            break;
        case 4:
            search_Student_ByName(arr_students);
            break;
        case 5:
            searchStudentByBirthYear(arr_students);
            break;
        case 7:
            sortStudentsByName_BirthYear(arr_students);
            break;
        case 9:
            saveAllToFile(arr_students);
            break;
        case 0:
            printf("Exiting the program. Goodbye!\n");
            return 0;
        default:
            printf("Invalid choice! Please try again.\n");
        }
    }
}
