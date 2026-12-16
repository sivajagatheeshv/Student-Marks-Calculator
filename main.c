
#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 100
#define SUBJECTS 5
#define NAME_LENGTH 50

const char *subjectNames[SUBJECTS] = {
    "Mathematics",
    "Computer Science",
    "Statistics",
    "English",
    "Programming"
};

typedef struct {
    int rollNo;
    char name[NAME_LENGTH];
    float marks[SUBJECTS];
    float total;
    float average;
    char grade;
    int passed;
} Student;

Student students[MAX_STUDENTS];
int studentCount = 0;

// Function declarations
void addStudent(void);
void calculateResult(Student *s);
void displayAll(void);
void searchStudent(void);
void displayRankings(void);
void sortStudents(void);
void generateReport(void);
void clearInput(void);
int findStudent(int rollNo);
void pauseScreen(void);

// Clear input buffer
void clearInput(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);
}

// Find student by roll number
int findStudent(int rollNo) {
    for (int i = 0; i < studentCount; i++) {
        if (students[i].rollNo == rollNo)
            return i;
    }
    return -1;
}

// Calculate student result
void calculateResult(Student *s) {
    s->total = 0;
    s->passed = 1;

    for (int i = 0; i < SUBJECTS; i++) {
        s->total += s->marks[i];

        if (s->marks[i] < 40)
            s->passed = 0;
    }

    s->average = s->total / SUBJECTS;

    if (!s->passed)
        s->grade = 'F';
    else if (s->average >= 90)
        s->grade = 'A';
    else if (s->average >= 80)
        s->grade = 'B';
    else if (s->average >= 70)
        s->grade = 'C';
    else if (s->average >= 60)
        s->grade = 'D';
    else
        s->grade = 'E';
}

// Add student
void addStudent(void) {
    if (studentCount >= MAX_STUDENTS) {
        printf("\nStudent limit reached!\n");
        return;
    }

    Student s;

    printf("\nEnter Roll Number: ");

    if (scanf("%d", &s.rollNo) != 1 || s.rollNo <= 0) {
        printf("Invalid roll number!\n");
        clearInput();
        return;
    }

    if (findStudent(s.rollNo) != -1) {
        printf("Roll number already exists!\n");
        return;
    }

    clearInput();

    printf("Enter Student Name: ");

    if (scanf(" %49[^\n]", s.name) != 1) {
        printf("Invalid name!\n");
        clearInput();
        return;
    }

    for (int i = 0; i < SUBJECTS; i++) {
        printf("Enter marks in %s (0-100): ", subjectNames[i]);

        if (scanf("%f", &s.marks[i]) != 1 ||
            s.marks[i] < 0 || s.marks[i] > 100) {
            printf("Invalid marks! Student not added.\n");
            clearInput();
            return;
        }
    }

    calculateResult(&s);
    students[studentCount++] = s;

    printf("\nStudent added successfully!\n");
}

// Display all students
void displayAll(void) {
    if (studentCount == 0) {
        printf("\nNo student records available.\n");
        return;
    }

    printf("\n================ STUDENT RECORDS ================\n");

    printf("%-8s %-20s %-10s %-10s %-8s %-8s\n",
           "Roll No", "Name", "Total", "Average", "Grade", "Result");

    printf("--------------------------------------------------"
           "------------------\n");

    for (int i = 0; i < studentCount; i++) {
        Student s = students[i];

        printf("%-8d %-20s %-10.2f %-10.2f %-8c %-8s\n",
               s.rollNo,
               s.name,
               s.total,
               s.average,
               s.grade,
               s.passed ? "PASS" : "FAIL");
    }
}

// Search student
void searchStudent(void) {
    int rollNo;

    printf("\nEnter Roll Number to Search: ");

    if (scanf("%d", &rollNo) != 1) {
        printf("Invalid input!\n");
        clearInput();
        return;
    }

    int index = findStudent(rollNo);

    if (index == -1) {
        printf("\nStudent not found!\n");
        return;
    }

    Student s = students[index];

    printf("\n========== STUDENT DETAILS ==========\n");
    printf("Roll Number : %d\n", s.rollNo);
    printf("Name        : %s\n", s.name);

    for (int i = 0; i < SUBJECTS; i++) {
        printf("%-20s : %.2f\n",
               subjectNames[i], s.marks[i]);
    }

    printf("-------------------------------------\n");
    printf("Total       : %.2f / %d\n", s.total, SUBJECTS * 100);
    printf("Average     : %.2f%%\n", s.average);
    printf("Grade       : %c\n", s.grade);
    printf("Result      : %s\n", s.passed ? "PASS" : "FAIL");
}

// Display class rankings
void displayRankings(void) {
    if (studentCount == 0) {
        printf("\nNo records available!\n");
        return;
    }

    Student temp[MAX_STUDENTS];

    for (int i = 0; i < studentCount; i++)
        temp[i] = students[i];

    for (int i = 0; i < studentCount - 1; i++) {
        for (int j = i + 1; j < studentCount; j++) {
            if (temp[j].total > temp[i].total) {
                Student swap = temp[i];
                temp[i] = temp[j];
                temp[j] = swap;
            }
        }
    }

    printf("\n============= CLASS RANKINGS =============\n");

    printf("%-8s %-20s %-10s %-8s\n",
           "Rank", "Name", "Total", "Grade");

    for (int i = 0; i < studentCount; i++) {
        printf("%-8d %-20s %-10.2f %-8c\n",
               i + 1,
               temp[i].name,
               temp[i].total,
               temp[i].grade);
    }
}

// Sort students by average
void sortStudents(void) {
    if (studentCount == 0) {
        printf("\nNo records available!\n");
        return;
    }

    for (int i = 0; i < studentCount - 1; i++) {
        for (int j = 0; j < studentCount - i - 1; j++) {
            if (students[j].average < students[j + 1].average) {
                Student temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }

    printf("\nStudents sorted by average marks!\n");
    displayAll();
}

// Generate individual report
void generateReport(void) {
    int rollNo;

    printf("\nEnter Roll Number: ");

    if (scanf("%d", &rollNo) != 1) {
        printf("Invalid input!\n");
        clearInput();
        return;
    }

    int index = findStudent(rollNo);

    if (index == -1) {
        printf("\nStudent not found!\n");
        return;
    }

    Student s = students[index];

    printf("\n========================================\n");
    printf("          STUDENT REPORT CARD           \n");
    printf("========================================\n");

    printf("Student Name : %s\n", s.name);
    printf("Roll Number  : %d\n", s.rollNo);

    printf("----------------------------------------\n");
    printf("%-22s %10s\n", "Subject", "Marks");
    printf("----------------------------------------\n");

    for (int i = 0; i < SUBJECTS; i++) {
        printf("%-22s %10.2f\n",
               subjectNames[i], s.marks[i]);
    }

    printf("----------------------------------------\n");
    printf("Total Marks  : %.2f / %d\n", s.total, SUBJECTS * 100);
    printf("Average      : %.2f%%\n", s.average);
    printf("Grade        : %c\n", s.grade);
    printf("Final Result : %s\n", s.passed ? "PASS" : "FAIL");
    printf("========================================\n");
}

// Pause screen
void pauseScreen(void) {
    printf("\nPress Enter to continue...");
    clearInput();
    getchar();
}

// Main function
int main(void) {
    int choice;

    do {
        printf("\n");
        printf("============================================\n");
        printf("        STUDENT PERFORMANCE SYSTEM          \n");
        printf("============================================\n");

        printf(" 1. Add Student\n");
        printf(" 2. View All Students\n");
        printf(" 3. Search Student\n");
        printf(" 4. Display Class Rankings\n");
        printf(" 5. Sort Students by Average\n");
        printf(" 6. Generate Student Report\n");
        printf(" 7. Exit\n");

        printf("============================================\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("\nInvalid input! Enter a number.\n");
            clearInput();
            continue;
        }

        switch (choice) {
            case 1:
                addStudent();
                break;

            case 2:
                displayAll();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                displayRankings();
                break;

            case 5:
                sortStudents();
                break;

            case 6:
                generateReport();
                break;

            case 7:
                printf("\nThank you for using Student Performance System!\n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

        if (choice != 7)
            pauseScreen();

    } while (choice != 7);

    return 0;
}
