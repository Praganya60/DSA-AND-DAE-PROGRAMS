#include <stdio.h>

struct student {
    int usn;
    float marks;
};

int main() {
    struct student s[20];
    int n, i, highestIndex = 0;
    float highestMarks;

    printf("Enter number of students (max 20): ");
    scanf("%d", &n);


    for (i = 0; i < n; i++) {
        printf("Enter USN for student %d: ", i + 1);
        scanf("%d", &s[i].usn);

        printf("Enter marks for student %d: ", i + 1);
        scanf("%f", &s[i].marks);
    }

    highestMarks = s[0].marks;
    highestIndex = 0;

    for (i = 1; i < n; i++) {
        if (s[i].marks > highestMarks) {
            highestMarks = s[i].marks;
            highestIndex = i;
        }
    }

    printf("\nStudent with highest marks:\n");
    printf("USN: %d\nMarks: %.2f\n", s[highestIndex].usn, s[highestIndex].marks);

    return 0;
}
