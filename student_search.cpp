#include <stdio.h>
#include "student.h"

// Search students whose name contains the given substring (case-insensitive prefix capitalization)
void search_Student_ByName(Students* sv)
{
    int found_cnt = 0;
    char searchName[MAX_STRING_LENGTH];

    printf("Enter the name to search for: ");
    fgets(searchName, MAX_STRING_LENGTH, stdin);

    int len_search = 0;
    // Find length of search string up to newline
    while (searchName[len_search] != '\n')
    {
        len_search++;
    }
    searchName[len_search] = '\0';
    Capitalize_Words(searchName);

    printf("\n------SearCh results-----\n");
    for (int i = 0; i < studentCount; i++)
    {
        for (int j = 0; sv[i].name[j] != '\0'; j++)
        {
            int match_cnt = 0;
            while (searchName[match_cnt] != '\0' && sv[i].name[j + match_cnt] == searchName[match_cnt])
                match_cnt++;

            if (match_cnt == len_search && match_cnt > 0)
            {
                printf("stt:%d\n Name: %s || GPA: %.2f || hometown: %s || hometown: %s || faculty: %s\n",
                    i + 1, sv[i].name,
                    (sv + i)->gpa,
                    sv[i].hometown,
                    sv[i].hometown,
                    sv[i].faculty);
                found_cnt++;
                break;
            }
        }
    }

    if (found_cnt == 0)
        printf("not fuond_student and please enter again - Flowing the form: An");
}

// Search students by exact birth year match
void searchStudentByBirthYear(Students* sv)
{
    int found_count = 0;
    int search_BirthYear;

    printf("Enter the birtheyear to search for: ");
    scanf_s("%d", &search_BirthYear);

    for (int j = 0; j < studentCount; j++)
    {
        if (search_BirthYear == sv[j].birthYear)
        {
            printf("stt: %d \n || birtheyear: %d || name: %s || GPA: %.2f || hometown: %s || faculty: %s\n ",
                j + 2, sv[j].birthYear, sv[j].name,
                sv[j].gpa, sv[j].hometown, sv[j].faculty);
            found_count++;
        }
    }

    if (found_count == 0)
        printf("not fuond_student flowing birthyear");
}
