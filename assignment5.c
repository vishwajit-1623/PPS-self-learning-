
#include <stdio.h>

int main() {

    // Declare variables
    int n = 3;       // Total number of students
    int rollNo;      // Stores roll number
    char name[50];   // Stores student name
    float marks;     // Stores student marks

    // STEP 1: Open file in write mode
    // "w" creates a new file or clears old data.
    FILE *file = fopen("class_records.txt", "w");

    // Check whether file opened successfully
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("--- Enter Details for 3 Students ---\n");

    // Use for loop to enter details of 3 students
    for (int i = 0; i < n; i++) {

        printf("\nStudent %d:\n", i + 1);

        // Accept student roll number
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        // Accept student name
        printf("Enter Name: ");
        scanf("%49s", name);
        // CORRECTION: Width limit prevents buffer overflow.

        // Accept student marks
        printf("Enter Marks: ");
        scanf("%f", &marks);

        // Write student details into the file
        // fprintf() stores formatted data in the file.
        fprintf(file,
                "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // Close the file after writing all records
    fclose(file);

    printf("\nAll 3 records successfully written!\n");

    // STEP 2: Open the same file in read mode
    // "r" is used to read existing file contents.
    file = fopen("class_records.txt", "r");

    // Check whether file opened successfully
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("\n--- Reading Student Records ---\n");

    // Declare buffer to temporarily store file data
    char buffer[150];

    // Read file line by line using fgets()
    // Loop stops when the end of file is reached.
    while (fgets(buffer, sizeof(buffer), file) != NULL) {

        // Display the contents on the screen
        printf("%s", buffer);
    }

    // Close the file after reading
    fclose(file);

    // End program successfully
    return 0;
}
