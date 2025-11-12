#include <stdio.h>

int main() {
    int english, hindi, math, science;
    int total_marks;
    float percentage;
    float average;
    printf("Enter marks in english:");
    scanf("%d", &english);
    printf("Enter marks in hindi:");
    scanf("%d", &hindi);
    printf("Enter marks in math:");
    scanf("%d", &math);
    printf("Enter marks in science:");
    scanf("%d", &science);
    total_marks = english + hindi + math + science;
    printf("Total marks: %d\n", total_marks);
    percentage = (total_marks / 400.0) * 100;
    printf("Percentage: %.2f%%\n", percentage);
    average = (english + hindi + math + science) / 4.0;
    printf("Average marks: %.2f\n", average);
    if (english < 30 || hindi < 30 || math < 30 || science < 30) {
        printf("Result: Fail\n");
    } else if (average >= 90) {
        printf("Result: A+\n");
    } else if (average >= 80) {
        printf("Result: A\n");
    } else if (average >= 70) {
        printf("Result: B+\n");
    } else if (average >= 60) {
        printf("Result: B\n");
    } else if (average >= 50) {
        printf("Result: C\n");
    } else if (average >= 40) {
        printf("Result: D\n");
    } else {
        printf("Result: Fail\n");
    }

    return 0;
}