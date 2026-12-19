#include <stdio.h>

int main() {
    // Declare variables to store user input
    int rollNo;
    char name[50];

    // --- STEP 1: WRITE DATA TO A FILE ---
    // Open a file named "student.txt" in write mode ("w")
    FILE *file = fopen("student.txt", "w");

    // Check if the file opened successfully
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    // Get input from the user
    printf("Enter Roll Number: ");
    scanf("%d", &rollNo);
    printf("Enter Name: ");
    scanf("%s", name);

    // Write the data into student.txt using fprintf
    fprintf(file, "Roll Number: %d\nName: %s\n", rollNo, name);

    // Always close the file after writing to save changes
    fclose(file);
    printf("Data successfully written to 'student.txt'!\n\n");

    // --- STEP 2: READ DATA BACK FROM THE FILE ---
    // Reopen the same file in read mode ("r")
    file = fopen("student.txt", "r");

    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    // Read the contents back and display them on the terminal
    printf("--- Reading from student.txt ---\n");
    char buffer[100];
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    // Close the file again
    fclose(file);

    return 0;
}
