#include "student_manager.h" // Include our custom header

#define DATA_FILE "student_records.dat"

int main() {
    printf("--- Simple C Student Manager ---\n");

    // 1. Add records (File will be created if it doesn't exist)
    printf("\nAdding new records...\n");
    add_student_record(DATA_FILE, 101, "Alice Johnson", 85.50);
    add_student_record(DATA_FILE, 102, "Bob Smith", 92.00);
    add_student_record(DATA_FILE, 103, "Charlie Brown", 78.25);
    printf("Records added successfully.\n");

    // 2. View all records from the file
    view_all_records(DATA_FILE);

    // 3. Add another record later
    printf("\nAdding one more record...\n");
    add_student_record(DATA_FILE, 104, "David Lee", 95.75);
    printf("Record 104 added.\n");

    // 4. View again to confirm the new record
    view_all_records(DATA_FILE);

    printf("\nProgram finished. Data saved to %s\n", DATA_FILE);
    
    return 0;
}