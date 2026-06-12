#include <stdio.h>
#include <stdlib.h>
#include "student.h"

// Load student data from students.csv into sv array
void loadFromFile(Students* sv)
{
    FILE* f;
    fopen_s(&f, "students.csv", "r");
    if (f == NULL) {
        printf("Unable to read the file");
        exit(1);
    }

    char header_buf[500];
    // Skip header line
    fgets(header_buf, sizeof(header_buf), f);

    // Read each line until end of file
    while (fgets(header_buf, sizeof(header_buf), f) != NULL)
    {
        int result = sscanf_s(header_buf, "%[^,],%d,%[^,],%[^,],%[^,],%f,%f",
            (sv + studentCount)->name, (unsigned int)sizeof((sv + studentCount)->name),
            &(sv + studentCount)->birthYear,
            (sv + studentCount)->hometown, (unsigned int)sizeof((sv + studentCount)->hometown),
            (sv + studentCount)->faculty, (unsigned int)sizeof((sv + studentCount)->faculty),
            (sv + studentCount)->major, (unsigned int)sizeof((sv + studentCount)->major),
            &(sv + studentCount)->entryScore,
            &(sv + studentCount)->gpa);

        // Check that all 7 fields were read successfully
        if (result == 7)
            studentCount++;
    }
    fclose(f);
}

// Save all students from arr_students to students.csv
void saveAllToFile(Students* arr_students)
{
    Students* sv = arr_students;
    FILE* f;
    fopen_s(&f, "students.csv", "w");
    if (f == NULL)
    {
        perror("Error saving file");
        return;
    }

    fprintf(f, "Name,BirthYear,Hometown,Faculty,major,EtryScore,GPA\n");
    for (int i = 0; i < studentCount; i++)
    {
        fprintf(f, "%s,%d,%s,%s,%s,%.2f,%.2f\n",
            (sv + i)->name,
            (sv + i)->birthYear,
            (sv + i)->hometown,
            (sv + i)->faculty,
            (sv + i)->major,
            (sv + i)->entryScore,
            (sv + i)->gpa);
    }
    fclose(f);
    printf("Student saved to file successfully!\n");
}
