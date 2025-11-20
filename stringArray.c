#include <stdio.h>

int main() {
    // Array of 6 strings (each string is a pointer to char)
    const char *birds[6] = {"Sparrow", "Pigeon", "Robin", "BlueJay", "Cardinal", "Crow"};

    const char **q;     // pointer to a string

    q = birds;                          // points to first string
    printf("Bird 1: %s\n", *q);         // Sparrow

    q = birds + 2;                      // points to third string
    printf("Bird 3: %s\n", *q);         // Robin

    q = birds + 5;                      // points to sixth string
    printf("Bird 6: %s\n", *q);         // Crow

    int middle = 6 / 2;
    q = birds + middle;                 // index 3 → BlueJay
    printf("Bird in the Middle: %s\n", *q);

    return 0;
}