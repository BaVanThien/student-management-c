#include "student.h"

// Capitalize the first letter of each word in str
void Capitalize_Words(char* str) {
    int i = 0;

    // First character
    if (str[0] >= 'a' && str[0] <= 'z')
        str[0] = str[0] - 32;

    // Characters after a space
    while (str[i]) {
        if (str[i] == ' ' && str[i + 1] >= 'a' && str[i + 1] <= 'z')
            str[i + 1] = str[i + 1] - 32;
        i++;
    }
}
