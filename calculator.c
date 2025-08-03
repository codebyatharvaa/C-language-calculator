// Simple Calculator in C
// Author: Atharva Gurav
// Description: Performs basic arithmetic operations using functions and a loop menu.

#include <stdio.h>
#include <math.h>

// Global variables
float a, b;

// Function Declarations
float add(float a, float b) { return a + b; }
float sub(float a, float b) { return a - b; }
float mul(float a, float b) { return a * b; }
float divide(float a, float b) {
    if (b == 0) {
        printf("Error: Division by zero is undefined.\n");
        return 0;
    }
    return a / b;
}
float power(float a, float b) { return pow(a, b); }
float root(float a) { return sqrt(a); }

int factorial(int a) {
    if (a < 0) return -1; // Invalid for negative numbers
    int fact = 1;
    for (int i = 2; i <= a; i++) {
        fact *= i;
    }
    return fact;
}

// Main Program
int main() {
    int running = 1;
    while (running) {
        int choice;

        // Display Menu
        printf("\n=== Simple C Calculator ===\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiply\n");
        printf("4. Divide\n");
        printf("5. Power (a^b)\n");
        printf("6. Square Root\n");
        printf("7. Factorial\n");
        printf("8. EXIT\n");
        printf("Enter your choice (1-8): ");
        scanf("%d", &choice);

        // Perform Operation
        switch (choice) {
            case 1:
                printf("Enter two numbers: ");
                scanf("%f %f", &a, &b);
                printf("Answer: %.2f\n", add(a, b));
                break;

            case 2:
                printf("Enter two numbers: ");
                scanf("%f %f", &a, &b);
                printf("Answer: %.2f\n", sub(a, b));
                break;

            case 3:
                printf("Enter two numbers: ");
                scanf("%f %f", &a, &b);
                printf("Answer: %.2f\n", mul(a, b));
                break;

            case 4:
                printf("Enter two numbers: ");
                scanf("%f %f", &a, &b);
                printf("Answer: %.2f\n", divide(a, b));
                break;

            case 5:
                printf("Enter base and exponent: ");
                scanf("%f %f", &a, &b);
                printf("Answer: %.2f\n", power(a, b));
                break;

            case 6:
                printf("Enter a number: ");
                scanf("%f", &a);
                printf("Answer: %.2f\n", root(a));
                break;

            case 7: {
                int num;
                printf("Enter an integer: ");
                scanf("%d", &num);
                int result = factorial(num);
                if (result == -1)
                    printf("Error: Factorial not defined for negative numbers.\n");
                else
                    printf("Answer: %d\n", result);
                break;
            }

            case 8:
                printf("Thank you for using the calculator. Goodbye!\n");
                running = 0;
                break;

            default:
                printf("INVALID INPUT. Please select between 1 and 8.\n");
        }
    }

    return 0;
}
