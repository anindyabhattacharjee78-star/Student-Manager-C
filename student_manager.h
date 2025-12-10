#ifndef STUDENT_MANAGER_H
#define STUDENT_MANAGER_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// --- Data Structure Definition ---
// Defines the structure for a single student record.
typedef struct {
    int roll_number;
    char name[50];
    float marks;
} Student;

// --- Function Prototypes ---
// Functions exposed to the main program.

/**
 * @brief Initializes and saves a new student record to a file.
 * * @param filename The name of the data file (e.g., "records.dat").
 * @param roll_num The unique roll number for the student.
 * @param student_name The name of the student.
 * @param student_marks The marks obtained by the student.
 * @return int 0 on success, -1 on failure (e.g., file error).
 */
int add_student_record(const char* filename, int roll_num, const char* student_name, float student_marks);

/**
 * @brief Reads and prints all student records from a file.
 * * @param filename The name of the data file.
 * @return int The total number of records successfully read.
 */
int view_all_records(const char* filename);

#endif // STUDENT_MANAGER_H