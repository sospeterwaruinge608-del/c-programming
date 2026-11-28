#include <stdio.h>
#include <stdlib.h>

// i. Define a structure to hold student information
struct Student {
    char name[50];
    char regNo[20];
    float marks;
};

int main() {
    FILE *file;
    struct Student student; // A variable to hold one student's data at a time

    // --- BONUS: Create a dummy file so the code has something to read ---
    FILE *createFile = fopen("results.dat", "wb"); // "wb" = write binary
    struct Student s1 = {"Alice Wanjiku", "REG001", 85.5};
    struct Student s2 = {"Brian Omondi", "REG002", 72.0};
    fwrite(&s1, sizeof(struct Student), 1, createFile); // Write record 1
    fwrite(&s2, sizeof(struct Student), 1, createFile); // Write record 2
    fclose(createFile);
    // --------------------------------------------------------------------

    // ii. Open the binary file in Read Binary mode ("rb")
    file = fopen("results.dat", "rb");

    if (file == NULL) {
        printf("Error: Could not open results.dat\n");
        return 1;
    }

    printf("--- STUDENT RESULTS ---\n");

    // iii. Read and display each student
    // fread returns the number of items successfully read. 
    // We keep looping as long as it successfully reads 1 full structure.
    while (fread(&student, sizeof(struct Student), 1, file) == 1) {
        printf("Name: %s\n", student.name);
        printf("Reg No: %s\n", student.regNo);
        printf("Marks: %.2f\n", student.marks);
        printf("------------------------\n");
    }

    // Properly close the file
    fclose(file);

    return 0;
}