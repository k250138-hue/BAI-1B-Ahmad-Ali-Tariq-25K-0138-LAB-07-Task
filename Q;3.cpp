#include <stdio.h>

int main() {
    int marks, pass[10], fail[10];
    int passCount = 0, failCount = 0;
    float passSum = 0, failSum = 0;

    printf("Enter marks of students (0-10). Enter -1 to stop:\n");

    for (int i = 0; i < 10; i++) {
        printf("Enter marks for student %d: ", i + 1);
        scanf("%d", &marks);

        if (marks == -1)
            break;

        if (marks >= 5 && marks <= 10) {
            pass[passCount] = marks;
            passSum += marks;
            passCount++;
        } 
        else if (marks >= 0 && marks < 5) {
            fail[failCount] = marks;
            failSum += marks;
            failCount++;
        } 
        else {
            printf("Invalid marks! Please enter between 0 and 10.\n");
            i--; 
        }
    }  
    printf("\n-// Display results-- Passed Students Marks ---\n");
    for (int i = 0; i < passCount; i++) {
        printf("%d ", pass[i]);
    }

    printf("\nAverage of passed students: ");
    if (passCount > 0)
        printf("%.2f\n", passSum / passCount);
    else
        printf("No passed students.\n");

    printf("\n--- Failed Students Marks ---\n");
    for (int i = 0; i < failCount; i++) {
        printf("%d ", fail[i]);
    }

    printf("\nAverage of failed students: ");
    if (failCount > 0)
        printf("%.2f\n", failSum / failCount);
    else
        printf("No failed students.\n");

    return 0;
}

