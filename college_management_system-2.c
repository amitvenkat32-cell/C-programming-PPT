#include <stdio.h>
#include <string.h>

struct Student {
    int roll;
    char name[50];
    char course[30];
    float fees;
};

int main() {
    struct Student s[100];
    int choice, n = 0, i, roll, found;

    while (1) {
        printf("\n===== COLLEGE MANAGEMENT SYSTEM =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter Roll Number: ");
                scanf("%d", &s[n].roll);

                printf("Enter Name: ");
                scanf(" %49[^\n]", s[n].name);

                printf("Enter Course: ");
                scanf(" %29[^\n]", s[n].course);

                printf("Enter Fees: ");
                scanf("%f", &s[n].fees);

                n++;
                printf("Student Added Successfully!\n");
                break;

            case 2:
                for (i = 0; i < n; i++) {
                    printf("\nRoll: %d\n", s[i].roll);
                    printf("Name: %s\n", s[i].name);
                    printf("Course: %s\n", s[i].course);
                    printf("Fees: %.2f\n", s[i].fees);
                }
                break;

            case 3:
                printf("Enter Roll Number: ");
                scanf("%d", &roll);
                found = 0;

                for (i = 0; i < n; i++) {
                    if (s[i].roll == roll) {
                        printf("Name: %s\n", s[i].name);
                        printf("Course: %s\n", s[i].course);
                        printf("Fees: %.2f\n", s[i].fees);
                        found = 1;
                        break;
                    }
                }

                if (!found)
                    printf("Student Not Found!\n");
                break;

            case 4:
                return 0;

            default:
                printf("Invalid Choice!\n");
        }
    }
}
