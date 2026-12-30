
#include <stdio.h>

int main() {
    int count = 5;

    printf("Starting countdown:\n");

    while (count > 0) {
        printf("Count: %d\n", count);

        count--;
        // CORRECTION: Changed count++ to count--
        // This decreases the value and stops the loop.
    }

    printf("Done!\n");

    return 0;
}
