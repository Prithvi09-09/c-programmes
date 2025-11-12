#include <stdio.h>

int add(int a, int b) {
    return a + b;
}
int subtract(int a, int b) {
    return a - b;
}
int multiply(int a, int b) {
    return a * b;
}
float divide(int a, int b) {
    if (b != 0) {
        return (float)a / b; 
    } else {
        printf("Error: Division by zero\n");
        return 0; // Return 0 or handle error as needed
    }
}
int circumference(int radius) {
    return 2 * 3.14 * radius;
}
int area(int radius) {
    return 3.14 * radius * radius;
}

int main() {
    int result = add(5, 10);
    printf("The sum is: %d\n", result);
    result = subtract(10, 5);
    printf("The difference is: %d\n", result);
    printf("The product is: %d\n", multiply(5, 10));
    printf("The quotient is: %.2f\n", divide(10, 5));
    printf("The circumference is: %d\n", circumference(7));
    printf("The area is: %d\n", area(6));
    return 0;

}

