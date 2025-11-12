#include <stdio.h>

int main() {
    int fact;
    int num;
    for (num = 1; num <= 5; num++) {
        fact = 1;
        for (int i = 1; i <= num; i++) {
            fact *= i;
        }
        printf("Factorial of %d is %d\n", num, fact);
    }
    return 0;
}