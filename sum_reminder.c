#include <stdio.h>

int sum(int num, int rem){
    while (num > 0)
    {
        rem = num % 10 + rem;
        num /= 10;
    }
    return rem;
}
int main(){
    int num, rem = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("Sum of digits: %d\n", sum(num, rem));
    return 0;   
}