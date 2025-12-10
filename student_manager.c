#include "student_manager.h"

// --- Implementation of add_student_record ---
int add_student_record(const char* filename, int roll_num, const char* student_name, float student_marks) {
    // Open the file in append binary mode (ab) to add new records.
    FILE *fp = fopen(filename, "ab"); 
    
    if (fp == NULL) {
        perror("Error opening file for writing");
        return -1;
    }

    // Create a new Student structure instance
    Student new_student;
    new_student.roll_number = roll_num;
    new_student.marks = student_marks;
    
    // Copy the provided name into the structure field, ensuring safety
    strncpy(new_student.name, student_name, sizeof(new_student.name) - 1);
    new_student.name[sizeof(new_student.name) - 1] = '\0'; // Null-terminate

    // Write the entire structure to the file
    size_t written = fwrite(&new_student, sizeof(Student), 1, fp);

    fclose(fp); // Always close the file handle

    if (written != 1) {
        printf("Error: Failed to write the complete record.\n");
        return -1;
    }

    return 0; // Success
}

// --- Implementation of view_all_records ---
int view_all_records(const char* filename) {
    // Open the file in read binary mode (rb).
    FILE *fp = fopen(filename, "rb"); 
    
    if (fp == NULL) {
        // If the file doesn't exist yet, it's not a fatal error for viewing.
        printf("No existing records found.\n");
        return 0;
    }

    Student s;
    int count = 0;

    printf("\n--- STUDENT RECORDS ---\n");
    printf("%-15s %-5s %s\n", "Name", "Roll", "Marks");
    printf("-------------------------------\n");

    // Read records one by one until the end of the file (EOF) is reached
    while (fread(&s, sizeof(Student), 1, fp) == 1) {
        printf("%-15s %-5d %.2f\n", s.name, s.roll_number, s.marks);
        count++;
    }

    printf("-------------------------------\n");
    printf("Total records displayed: %d\n", count);

    fclose(fp);
    return count;
}