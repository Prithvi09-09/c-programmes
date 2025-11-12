#include <stdio.h>

int factorial(int num, int fact){
    int i;
    for(i=1; i<=num; i++){
        fact = fact*i;
    }
    return fact;
}

int main(){
    int num;
    long long fact = 1;
    printf("Enter a number:");
    scanf("%d",&num);
    fact = factorial(num, fact);
    printf("Factorial of %d is %lld\n", num, fact);
    return 0;
}