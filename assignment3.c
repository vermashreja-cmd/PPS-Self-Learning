#include <stdio.h>

int main() {
    int n = 3; // Number of students
    int rollNo;
    char name[50];
    float marks;

    // --- STEP 1: WRITE MULTIPLE RECORDS TO A FILE ---
    // Open "class_records.txt" in write mode ("w")
    FILE *file = fopen("class_records.txt", "w");

    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("--- Enter Details for %d Students ---\n", n);

    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);

        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        printf("Enter Name: ");
        scanf("%s", name);

        printf("Enter Marks: ");
        scanf("%f", &marks);

        // Write each student's record into the file on a new line
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n", rollNo, name, marks);
    }

    // Close the file after writing all records
    fclose(file);
    printf("\nAll 3 records successfully written to 'class_records.txt'!\n\n");

    // --- STEP 2: READ ALL RECORDS BACK FROM THE FILE ---
    // Reopen the file in read mode ("r")
    file = fopen("class_records.txt", "r");

    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("--- Reading Records from class_records.txt ---\n");
    char buffer[150];

    // Read line by line until the end of the file (EOF) is reached
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    // Always close the file when finished
    fclose(file);

    return 0;
}
