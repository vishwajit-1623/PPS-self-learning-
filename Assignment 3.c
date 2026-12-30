
#include <stdio.h>

int main() {
    int n = 3;
    int rollNo;
    char name[50];
    float marks;

    // STEP 1: Open file in write mode
    FILE *file = fopen("class_records.txt", "w");

    // Check file opening
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("--- Enter Details for 3 Students ---\n");

    // Take details of three students
    for (int i = 0; i < n; i++) {

        printf("\nStudent %d:\n", i + 1);

        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        printf("Enter Name: ");
        scanf("%49s", name);
        // CORRECTION: Added width limit for safety.

        printf("Enter Marks: ");
        scanf("%f", &marks);

        // Store student details in the file
        fprintf(file,
                "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // Close file after writing all records
    fclose(file);

    printf("\nAll 3 records successfully written!\n");

    // STEP 2: Open file in read mode
    file = fopen("class_records.txt", "r");

    // Check file opening
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("\n--- Student Records ---\n");

    char buffer[150];

    // Read records until the end of file
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    // Close file after reading
    fclose(file);

    return 0;
}
