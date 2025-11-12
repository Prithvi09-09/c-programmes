#include <stdio.h>
#include <math.h>

int main() {
    float num1, num2, result;

    while (1)
    {
        printf("1. Add\n");
        printf("2. Subtract\n");
        printf("3. Multiply\n");
        printf("4. Divide\n");
        printf("5. Square Root\n");
        printf("6. Exponential\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        int choice;
        scanf("%d", &choice);
        if (choice == 7) break;

        printf("Enter first number: ");
        scanf("%f", &num1);
        printf("Enter second number: ");
        scanf("%f", &num2);

        switch (choice) {
            case 1: result = num1 + num2; break;
            case 2: result = num1 - num2; break;
            case 3: result = num1 * num2; break;
            case 4: result = (num2 != 0) ? num1 / num2 : 0; break;
            case 5: result = sqrt(num1); break;
            case 6: result = exp(num1); break;
            default: printf("Invalid choice\n"); continue;
        }
        printf("Result: %.2f\n", result);
    }

    return 0;
}