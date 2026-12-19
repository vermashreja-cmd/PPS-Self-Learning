#include <stdio.h>

void snippetA() {
    int age;
    printf("--- Snippet A (Syntax & Pointer Fix) ---\n");
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Your age is %d\n\n", age);
}

void snippetB() {
    int marks = 35;
    printf("--- Snippet B (Logical Operator Fix) ---\n");
    printf("Checking student result...\n");
    if (marks == 40) {
        printf("Student has passed!\n\n");
    } else {
        printf("Student has failed.\n\n");
    }
}

void snippetC() {
    int count = 5;
    printf("--- Snippet C (Infinite Loop Fix) ---\n");
    printf("Starting countdown:\n");
    while (count > 0) {
        printf("Count: %d\n", count);
        count--;
    }
    printf("Done!\n");
}

int main() {
    snippetA();
    snippetB();
    snippetC();
    return 0;
}
