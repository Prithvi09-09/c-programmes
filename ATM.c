#include <stdio.h>

int main() {
    int pin = 1234; // Set your ATM PIN here
    int enteredPin, attempts = 1;
    int success = 0;
    while (attempts <= 3) {
        printf("Enter your ATM PIN: ");
        scanf("%d", &enteredPin);
        if (enteredPin == pin) {
            printf("Access granted.\n");
            success = 1;
            break;
        } else {
            printf("Incorrect PIN.\n");
        }
        attempts++;
    }
    if (!success) {
        printf("Card blocked. Too many incorrect attempts.\n");
    }
    return 0;
}