#include <stdio.h>

float add(float a, float b) { return a + b; }
float subtract(float a, float b) { return a - b; }
float multiply(float a, float b) { return a * b; }
float divide(float a, float b) { return a / b; }

int main() {
    int choice;
    float x, y;

    do {
        printf("\n1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 4) {
            printf("Enter two numbers: ");
            scanf("%f %f", &x, &y);
        }

        switch (choice) {
            case 1:
                printf("Result = %.2f\n", add(x, y));
                break;
            case 2:
                printf("Result = %.2f\n", subtract(x, y));
                break;
            case 3:
                printf("Result = %.2f\n", multiply(x, y));
                break;
            case 4:
                if (y == 0) {
                    printf("Error: Division by zero.\n");
                } else {
                    printf("Result = %.2f\n", divide(x, y));
                }
                break;
            case 5:
                printf("Exiting.\n");
                break;
            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 5);

    return 0;
}
