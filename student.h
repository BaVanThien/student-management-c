#ifndef STUDENT_H
#define STUDENT_H

#define MAX_STUDENTS 100
#define MAX_STRING_LENGTH 50

typedef struct {
    char name[MAX_STRING_LENGTH];
    int birthYear;
    char hometown[MAX_STRING_LENGTH];
    char faculty[MAX_STRING_LENGTH];
    char major[MAX_STRING_LENGTH];
    float entryScore;
    float gpa;
} Students;

// Global data (defined in main.cpp)
extern Students arr_students[MAX_STUDENTS];
extern int studentCount;

// utils.cpp
void Capitalize_Words(char* str);

// student_io.cpp
void loadFromFile(Students* sv);
void saveAllToFile(Students* arr_students);

// student_crud.cpp
void addStudent(void);
void removeStudent(Students* sv);
void modifyStudent(Students* sv);

// student_search.cpp
void search_Student_ByName(Students* sv);
void searchStudentByBirthYear(Students* sv);

// student_sort.cpp
void sortStudentsByName_BirthYear(Students* sv);

#endif // STUDENT_H
