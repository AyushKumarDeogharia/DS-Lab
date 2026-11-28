#include <stdio.h>
#include <ctype.h>
#include <string.h>

// List of C reserved keywords
const char *keywords[] = {
    "auto", "break", "case", "char", "const", "continue", "default", "do",
    "double", "else", "enum", "extern", "float", "for", "goto", "if",
    "int", "long", "register", "return", "short", "signed", "sizeof", "static",
    "struct", "switch", "typedef", "union", "unsigned", "void", "volatile", "while"
};

int isKeyword(const char *str) {
    int num_keywords = sizeof(keywords) / sizeof(keywords[0]);
    for (int i = 0; i < num_keywords; i++) {
        if (strcmp(str, keywords[i]) == 0) {
            return 1;
        }
    }
    return 0;
}

int isValidIdentifier(const char *str) {
    if (str == NULL || str[0] == '\0') {
        return 0;
    }

    // Check if it's a reserved keyword
    if (isKeyword(str)) {
        return 0;
    }

    // First character must be a letter or underscore
    if (!isalpha(str[0]) && str[0] != '_') {
        return 0;
    }

    // Remaining characters must be alphanumeric or underscore
    for (int i = 1; str[i] != '\0'; i++) {
        if (!isalnum(str[i]) && str[i] != '_') {
            return 0;
        }
    }

    return 1;
}

int main() {
    int continueFlag;
    int count = 1;
    char str[100];

    printf("Press 0 to Quit Program. 1 to continue.\n");
    printf("Do you want to continue? ");
    scanf("%d", &continueFlag);

    while (continueFlag == 1) {
        printf("\nEnter identifier %d:\n", count);
        scanf(" %[^\n]", str); // Read input line including spaces

        if (isValidIdentifier(str)) {
            printf("Identifier %d is valid\n", count);
        } else {
            printf("Identifier %d is invalid.\n", count);
        }

        count++;
        printf("\nDo you want to continue? ");
        scanf("%d", &continueFlag);
    }

    return 0;
}
