#include <stdio.h>

int main() {
    int n;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
        if (n % 2 == 0) {
            printf("Even : %d\n", n);
        } else {
            printf("Odd : %d\n", n);
        }
    
    return 0;
}