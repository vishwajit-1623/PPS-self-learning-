#include <stdio.h>

int main()
{
    int rollNo;
    char name[50];
    float marks;

    // Open file in write mode
    FILE *file = fopen("class_records.txt", "w");

    // Check file opening
    if (file == NULL)
    {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("--- Enter Details for 3 Students ---\n");

    // Loop for entering three students' details
    for (int i = 0; i < 3; i++)
    {
        printf("\nStudent %d:\n", i + 1);

        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        printf("Enter Name: ");
        scanf("%49s", name);

        printf("Enter Marks: ");
        scanf("%f", &marks);

        // Save student details in file
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // Close file after writing
    fclose(file);

    printf("\nAll 3 records successfully written!\n\n");

    // Open file in read mode
    file = fopen("class_records.txt", "r");

    if (file == NULL)
    {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("--- Reading Records from class_records.txt ---\n");

    char buffer[150];

    // Read all records from file
    while (fgets(buffer, sizeof(buffer), file) != NULL)
    {
        printf("%s", buffer);
    }

    // Close file
    fclose(file);

    return 0;
}