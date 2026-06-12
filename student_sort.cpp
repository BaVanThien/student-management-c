#include <stdio.h>
#include <string.h>
#include "student.h"

// Sort students by first name (the word after the last space in 'name'),
// then by birth year, then by name length, ascending.
void sortStudentsByName_BirthYear(Students* sv)
{
    char* nameI;
    char* nameJ;

    for (int i = 0; i < studentCount - 1; i++)
    {
        for (int j = i + 1; j < studentCount; j++)
        {
            int kI = 0, kJ = 0;
            int lentI = 0, lentJ = 0;
            int postI = -1, postJ = -1;

            // Find length of name[i]
            while (sv[i].name[kI] != '\0')
            {
                lentI = kI;
                kI++;
            }
            // Find length of name[j]
            while (sv[j].name[kJ] != '\0')
            {
                lentJ = kJ;
                kJ++;
            }

            // Find position of last space in name[i]
            for (int k = lentI - 1; k >= 0; k--)
            {
                if (sv[i].name[k] == ' ')
                {
                    postI = k;
                    break;
                }
            }
            // Find position of last space in name[j]
            for (int k = lentJ - 1; k >= 0; k--)
            {
                if (sv[j].name[k] == ' ')
                {
                    postJ = k;
                    break;
                }
            }

            // Point to first character of the first name (after last space)
            nameI = &sv[i].name[postI + 1];
            nameJ = &sv[j].name[postJ + 1];

            int result_check = strcmp(nameI, nameJ);
            bool state_check_needed = false;

            if (result_check > 0)
            {
                state_check_needed = true;
            }
            else if (result_check == 0)
            {
                if (sv[i].birthYear > sv[j].birthYear)
                    state_check_needed = true;
                else if (sv[i].birthYear == sv[j].birthYear)
                {
                    if (lentI > lentJ)
                        state_check_needed = true;
                }
            }

            // Swap if needed
            if (state_check_needed)
            {
                Students* pi = &sv[i];
                Students* pj = &sv[j];
                Students temp = *pi;
                *pi = *pj;
                *pj = temp;
            }
        }
    }

    printf("\n[SUCCESS] Da sap xep: Ten -> Tuoi -> Do dai chuoi!\n");
}
