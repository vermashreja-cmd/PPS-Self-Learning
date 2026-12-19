#include <stdio.h> // Include the standard input/output library for printf, scanf, and file functions

int main() {
    int n = 3;          // Store the total number of student records to process (3 students)
    int rollNo;         // Declare an integer variable to hold each student's roll number
    char name[50];      // Declare a character array (string) to hold up to 49 characters for the name
    float marks;        // Declare a floating-point variable to store each student's marks

    // --- STEP 1: WRITE MULTIPLE RECORDS TO A FILE ---
    // Use fopen() with mode "w" (write) to create or overwrite "class_records.txt"
    FILE *file = fopen("class_records.txt", "w");

    // Verify that fopen() succeeded; if it returns NULL, the file could not be opened
    if (file == NULL) {
        printf("Error opening file for writing!\n"); // Inform the user about the file error
        return 1;                                    // Exit the program with a non-zero error code
    }

    // Print a header message telling the user how many student records will be entered
    printf("--- Enter Details for %d Students ---\n", n);

    // Run a for loop from i = 0 to n - 1 to collect and write details for 3 students
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1); // Display the current student number (1, 2, or 3)

        printf("Enter Roll Number: ");     // Prompt the user for the student's roll number
        scanf("%d", &rollNo);              // Read an integer from keyboard input into rollNo

        printf("Enter Name: ");            // Prompt the user for the student's first name
        scanf("%s", name);                 // Read a single-word string into the name array

        printf("Enter Marks: ");           // Prompt the user for the student's marks
        scanf("%f", &marks);               // Read a decimal/float value into marks

        // Use fprintf() to write the formatted student record as one line into the file
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n", rollNo, name, marks);
    }

    // Call fclose() to flush buffered data to disk and release the file handle safely
    fclose(file);
    printf("\nAll 3 records successfully written to 'class_records.txt'!\n\n"); // Confirm write success

    // --- STEP 2: READ ALL RECORDS BACK FROM THE FILE ---
    // Reopen "class_records.txt" using fopen() with mode "r" (read) from the beginning of the file
    file = fopen("class_records.txt", "r");

    // Check again if the file pointer is NULL in case opening for reading failed
    if (file == NULL) {
        printf("Error opening file for reading!\n"); // Print an error message if opening fails
        return 1;                                    // Exit with an error status
    }

    // Print a heading before displaying the contents read from the file
    printf("--- Reading Records from class_records.txt ---\n");
    char buffer[150]; // Create a line buffer capable of holding up to 149 characters per line

    // Loop with fgets() to read one line at a time until fgets() returns NULL at End-Of-File (EOF)
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer); // Print the line currently stored in buffer to the terminal
    }

    // Always call fclose() after finishing file operations to prevent resource leaks
    fclose(file);

    return 0; // Return 0 to indicate the program finished successfully
}
