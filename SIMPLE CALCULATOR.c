#include <stdio.h>
#include <math.h>

void print_menu(void) {
    printf("\n-----------------------------\n");
    printf("Welcome to Simple Calculator\n");
    printf("1. Add\n");
    printf("2. Subtract\n");
    printf("3. Multiply\n");
    printf("4. Divide\n");
    printf("5. Modulus\n");
    printf("6. Power\n");
    printf("7. Exit\n");
    printf("Now, enter your choice: ");
}

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    if (b == 0.0) {
        printf("Error: Division by zero is not allowed.\n");
        return 0.0;
    }
    return a / b;
}

int modulus(int a, int b) {
    if (b == 0) {
        printf("Invalid argument for modulus (divisor cannot be zero).\n");
        return 0;
    }
    return a % b;
}

double power_calc(double a, double b) {
    return pow(a, b);
}

int main(void) {
    int choice;
    double first, second, result;

    while (1) {
        print_menu();
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number between 1 and 7.\n");
            while (getchar() != '\n'); // clear invalid input buffer
            continue;
        }

        if (choice == 7) {
            printf("Exiting calculator. Goodbye!\n");
            break;
        }

        if (choice < 1 || choice > 7) {
            printf("Invalid choice. Please select an option from 1 to 7.\n");
            continue;
        }

        printf("Please enter the first number: ");
        scanf("%lf", &first);
        printf("Now, enter the second number: ");
        scanf("%lf", &second);

        switch (choice) {
            case 1:
                result = add(first, second);
                printf("Result: %.2lf\n", result);
                break;
            case 2:
                result = subtract(first, second);
                printf("Result: %.2lf\n", result);
                break;
            case 3:
                result = multiply(first, second);
                printf("Result: %.2lf\n", result);
                break;
            case 4:
                result = divide(first, second);
                if (second != 0.0) {
                    printf("Result: %.2lf\n", result);
                }
                break;
            case 5:
                if ((int)second == 0) {
                    modulus(0, 0);
                } else {
                    int mod_res = modulus((int)first, (int)second);
                    printf("Result: %d\n", mod_res);
                }
                break;
            case 6:
                result = power_calc(first, second);
                printf("Result: %.2lf\n", result);
                break;
            default:
                printf("Invalid choice.\n");
                break;
        }
    }

    return 0;
}