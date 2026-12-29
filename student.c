#include <stdio.h>

struct Student {
    int rollno;
    char name[50];
    float mark;
};

int main() {
    struct Student s[100];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("\nEnter Roll Number: ");
        scanf("%d", &s[i].rollno);

        printf("Enter Name: ");
        scanf(" %49[^\n]", s[i].name);

        printf("Enter Mark: ");
        scanf("%f", &s[i].mark);
    }

    printf("\n--- Student Details ---\n");

    for(i = 0; i < n; i++) {
        printf("\nRoll Number: %d", s[i].rollno);
        printf("\nName: %s", s[i].name);
        printf("\nMark: %.2f\n", s[i].mark);
    }

    return 0;
}
