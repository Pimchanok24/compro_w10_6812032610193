#include <stdio.h>

#define STUDENTS 3
#define SUBJECTS 3

int main() {
    float scores[STUDENTS][SUBJECTS];
    float subjectSum[SUBJECTS] = {0.0};
    char *subjects[] = {"Math", "Physics", "Chemistry"};

    // รับคะแนนจากผู้ใช้
    for (int i = 0; i < STUDENTS; i++) {
        printf("Enter scores for Student %d:\n", i + 1);
        for (int j = 0; j < SUBJECTS; j++) {
            printf("%s: ", subjects[j]);
            scanf("%f", &scores[i][j]);
            subjectSum[j] += scores[i][j];
        }
    }

    // แสดงตารางคะแนน
    printf("\nScore Table:\n");
    printf("Student\tMath\tPhysics\tChemistry\n");
    for (int i = 0; i < STUDENTS; i++) {
        printf("%d\t", i + 1);
        for (int j = 0; j < SUBJECTS; j++) {
            printf("%.2f\t", scores[i][j]);
        }
        printf("\n");
    }

    // แสดงค่าเฉลี่ยของแต่ละวิชา
    printf("\nAverage per subject:\n");
    for (int j = 0; j < SUBJECTS; j++) {
        printf("%s: %.2f\n", subjects[j], subjectSum[j] / STUDENTS);
    }

    return 0;
}
