#include <stdio.h>


int main() {
    int n, a = 0, b = 1, next, i;
    printf("Enter the no. of term:");
    scanf("%d", &n);
    printf("The fiboacci series:\n");
    for ( i = 0; i < n; i++)
    {
        printf("%d\n" , a);
        next = a + b;
        a = b;
        b = next;
    }
    

    
    return 0;
}