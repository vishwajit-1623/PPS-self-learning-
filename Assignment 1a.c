
#include <stdio.h>

int main() {
    int age;  // CORRECTION: Added missing semicolon

    printf("Enter your age: ");

    scanf("%d", &age);
    // CORRECTION: Added & to store input
    // at the address of age.

    printf("Your age is %d\n", age);

    return 0;
}
