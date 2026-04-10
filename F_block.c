//
// Created by marce on 4/9/2026.
//

/// print any string that the user use and then the output has show in big letters
#include <stdio.h>
#include <string.h>

// Define a simple 6-line big letter map for 'A' through 'Z' (simplified example)
// In a real program, you would define this for all characters you need.
const char* alphabet[100][100] = {
    // 'A'
    {"  aaaaaa ",
        "  a    a ",
        "  a    a ",
        "  aaaaaa ",
        "  a    a ",
        "  a    a " ,
        "  a    a "
    },
    // 'B' (Example placeholder)
    {" bbbbbb ",
        " b     b",
        " b     b",
        " bbbbbb ",
        " b     b",
        " b     b"
        " bbbbbb " },
    {" ccccccc",
        "c",
        "c",
        "c",
        "c",
        "c",
        " ccccccc"
         }
    // ... (define rest of alphabet similarly)
};
const char* symbols[100][100]={
    "#       #",
    "#       #",
    "#########",
    "#       #",
    "#########",
    "#       #",
    "#       #"

};

void printBigString(const char* text) {
    int linesPerChar = 7;
    int len = strlen(text);

    for (int line = 0; line < linesPerChar; line++) {
        for (int i = 0; i < len; i++) {
            char c = text[i];
            if (c >= 'A' && c <= 'Z') {
                printf("%s  ", alphabet[c - 'A'][line]);
            } else if (c >= 'a' && c <= 'z') {
                // Handle lowercase if needed (convert or map)
                printf("%s  ",alphabet[c-'a'][line]); // Placeholder for non-uppercase
            } else {
                printf("%s  ",symbols[c-'#'][line]); // Placeholder for spaces/symbols
            }
        }
        printf("\n");
    }
}

int main() {
    char input[100];
    printf("Enter a string: ");
    if (fgets(input, sizeof(input), stdin)) {
        input[strcspn(input, "\n")] = 0; // Remove newline
        printBigString(input);
    }
    return 0;
}