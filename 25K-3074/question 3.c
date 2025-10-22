#include <stdio.h>

int main() {
    int passMarks[10], failMarks[10];
    int passCount = 0, failCount = 0;
    float passSum = 0, failSum = 0;
    int mark;
    int i;
    
    for ( i = 0; i < 10; i++) {
        printf("Enter marks for student %d (or -1 to exit): ", i + 1);
        scanf("%d", &mark);

        if (mark == -1) {
            break;
        }

        if (mark >= 5 && mark <= 10) {
            passMarks[passCount] = mark;
            passSum += mark;
            passCount++;
        } else if (mark >= 0 && mark < 5) {
            failMarks[failCount] = mark;
            failSum += mark;
            failCount++;
        } else {
            printf("Invalid mark. Please enter a value between 0 and 10.\n");
            i--; // Repeat input for current student
        }
    }

    // Display Passed Marks
    printf("\nPassed Students' Marks: ");
    for (i = 0; i < passCount; i++) {
        printf("%d ", passMarks[i]);
    }
    if (passCount > 0) {
        printf("\nAverage of Passed Students: %.2f\n", passSum / passCount);
    } else {
        printf("\nNo passed students.\n");
    }

    // Display Failed Marks
    printf("\nFailed Students' Marks: ");
    for ( i = 0; i < failCount; i++) {
        printf("%d ", failMarks[i]);
    }
    if (failCount > 0) {
        printf("\nAverage of Failed Students: %.2f\n", failSum / failCount);
    } else {
        printf("\nNo failed students.\n");
    }

    return 0;
}

