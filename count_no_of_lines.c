#include <stdio.h>

int main() {
    char *str = "Hello, world!\nWelcome to C programming.\nThird line.";
    int lines = 1; 
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == '\n') {
            lines++;
        }
    }
    printf("Number of lines: %d\n", lines);
    return 0;
}
