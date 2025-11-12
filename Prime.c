#include <stdio.h>
#include <math.h>

int is_prime(int n){
    if (n <=1)
    return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0; // Not prime
    }
    return 1; // Prime
}
 int main(){
    int num;
    printf("Enter a number:");
    scanf("%d",&num);
    if (is_prime(num))
        printf("%d is a prime number.\n", num);
    else
        printf("%d is not a prime number.\n", num);
    return 0;
}