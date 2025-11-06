#include <stdio.h>
#include <string.h>

struct Student {
    int rollno;
    char name[50];
    char course[30];
    float marks;
};

int main() {
    struct Student s[20] = {
        {101, "Aarav Sharma", "B.Tech", 85.6},
        {102, "Diya Patel", "B.Sc", 78.4},
        {103, "Rohan Verma", "BCA", 91.2},
        {104, "Isha Gupta", "B.Com", 69.5},
        {105, "Karan Singh", "BA", 72.8},
        {106, "Meera Nair", "BBA", 88.1},
        {107, "Vikas Rao", "B.Tech", 79.3},
        {108, "Simran Kaur", "B.Sc", 84.7},
        {109, "Rahul Das", "BCA", 90.0},
        {110, "Sneha Jain", "B.Com", 76.5},
        {111, "Aryan Kumar", "B.Tech", 82.4},
        {112, "Tanya Mehta", "BBA", 89.7},
        {113, "Neha Singh", "BA", 68.9},
        {114, "Sahil Roy", "B.Sc", 73.5},
        {115, "Priya Mishra", "BCA", 95.2},
        {116, "Ankit Yadav", "B.Com", 80.1},
        {117, "Riya Sen", "BBA", 86.5},
        {118, "Manish Tiwari", "B.Tech", 77.6},
        {119, "Kriti Agarwal", "BCA", 93.4},
        {120, "Aditya Chauhan", "BA", 70.2}
    };

    int i, choice, roll, found;
    do {
        printf("\n===== Student Record Management System =====");
        printf("\n1. Display All Records");
        printf("\n2. Search by Roll Number");
        printf("\n3. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("\n%-5s %-20s %-10s %-5s\n", "Roll", "Name", "Course", "Marks");
            printf("---------------------------------------------------\n");
            for (i = 0; i < 20; i++) {
                printf("%-5d %-20s %-10s %-5.2f\n", s[i].rollno, s[i].name, s[i].course, s[i].marks);
            }
            break;

        case 2:
            printf("\nEnter Roll Number to Search: ");
            scanf("%d", &roll);
            found = 0;
            for (i = 0; i < 20; i++) {
                if (s[i].rollno == roll) {
                    printf("\nRecord Found:\n");
                    printf("Roll No: %d\nName: %s\nCourse: %s\nMarks: %.2f\n", 
                           s[i].rollno, s[i].name, s[i].course, s[i].marks);
                    found = 1;
                    break;
                }
            }
            if (!found) printf("No record found for Roll No %d\n", roll);
            break;

        case 3:
            printf("\nExiting program. Thank you!\n");
            break;

        default:
            printf("\nInvalid choice! Try again.\n");
        }
    } while (choice != 3);

    return 0;
}
