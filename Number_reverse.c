#include <stdio.h>

int reverse(int num){
    int reversed = 0;
    while (num != 0)
    {
        int rem = num % 10;
     reversed = reversed *10 + rem ;
     num /= 10;
    }
    return reversed;
}

int main(){
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("Reversed number: %d\n", reverse(num));
    return 0;
}
