#include <stdio.h>

int main() {
    FILE *fptr;
    char content[100];

    // 1. CREATE AND WRITE
    fptr = fopen("internship_task.txt", "w");
    fprintf(fptr, "Task 1: File Handling Complete.\n");
    fclose(fptr);

    // 2. APPEND
    fptr = fopen("internship_task.txt", "a");
    fprintf(fptr, "Adding new data to the end.\n");
    fclose(fptr);

    // 3. READ
    fptr = fopen("internship_task.txt", "r");
    printf("--- File Content ---\n");
    while (fgets(content, 100, fptr)) {
        printf("%s", content);
    }
    fclose(fptr);

    return 0;
}