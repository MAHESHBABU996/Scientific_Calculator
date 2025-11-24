#include <stdio.h>
#include <math.h>

long long factorial(int n) {
    if (n < 0) return -1; // error code
    long long fact = 1;
    for (int i = 1; i <= n; i++)
        fact *= i;
    return fact;
}

int main() {
    int choice;
    double num1, num2;

    while (1) {
        printf("\n==============================\n");
        printf("      ADVANCED SCIENTIFIC CALCULATOR\n");
        printf("==============================\n");

        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Power (x^y)\n");
        printf("6. Square Root\n");
        printf("7. Cube Root\n");
        printf("8. Log10\n");
        printf("9. Natural Log (ln)\n");
        printf("10. Sin(x)\n");
        printf("11. Cos(x)\n");
        printf("12. Tan(x)\n");
        printf("13. ASin(x)\n");
        printf("14. ACos(x)\n");
        printf("15. ATan(x)\n");
        printf("16. Hyperbolic Sin (sinh)\n");
        printf("17. Hyperbolic Cos (cosh)\n");
        printf("18. Hyperbolic Tan (tanh)\n");
        printf("19. Exponential (e^x)\n");
        printf("20. Modulo (Remainder)\n");
        printf("21. Factorial\n");
        printf("22. Absolute Value\n");
        printf("23. Floor\n");
        printf("24. Ceil\n");
        printf("25. Degrees to Radians\n");
        printf("26. Radians to Degrees\n");
        printf("27. Round Number\n");
        printf("28. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 28) {
            printf("Exiting Scientific Calculator... Goodbye!\n");
            break;
        }

        // ===== SINGLE INPUT OPERATIONS =====
        if (choice >= 6 && choice <= 27 && choice != 20) {
            printf("Enter number: ");
            scanf("%lf", &num1);

            switch (choice) {
                case 6: printf("Result = %.6lf\n", sqrt(num1)); break;
                case 7: printf("Result = %.6lf\n", cbrt(num1)); break;
                case 8:
                    if (num1 <= 0) printf("Error! log10 undefined.\n");
                    else printf("Result = %.6lf\n", log10(num1));
                    break;
                case 9:
                    if (num1 <= 0) printf("Error! ln undefined.\n");
                    else printf("Result = %.6lf\n", log(num1));
                    break;
                case 10: printf("Result = %.6lf\n", sin(num1)); break;
                case 11: printf("Result = %.6lf\n", cos(num1)); break;
                case 12: printf("Result = %.6lf\n", tan(num1)); break;
                case 13: printf("Result = %.6lf\n", asin(num1)); break;
                case 14: printf("Result = %.6lf\n", acos(num1)); break;
                case 15: printf("Result = %.6lf\n", atan(num1)); break;
                case 16: printf("Result = %.6lf\n", sinh(num1)); break;
                case 17: printf("Result = %.6lf\n", cosh(num1)); break;
                case 18: printf("Result = %.6lf\n", tanh(num1)); break;
                case 19: printf("Result = %.6lf\n", exp(num1)); break;

                case 21: {
                    long long f = factorial((int)num1);
                    if (f == -1) printf("Error! Factorial of negative not allowed.\n");
                    else printf("Result = %lld\n", f);
                    break;
                }

                case 22: printf("Result = %.6lf\n", fabs(num1)); break;
                case 23: printf("Result = %.6lf\n", floor(num1)); break;
                case 24: printf("Result = %.6lf\n", ceil(num1)); break;
                case 25: printf("Radians = %.6lf\n", num1 * (M_PI / 180)); break;
                case 26: printf("Degrees = %.6lf\n", num1 * (180 / M_PI)); break;
                case 27: printf("Rounded = %.0lf\n", round(num1)); break;
            }
        }

        // ===== TWO INPUT OPERATIONS =====
        else if (choice == 1 || choice == 2 || choice == 3 ||
                 choice == 4 || choice == 5 || choice == 20) {

            printf("Enter first number: ");
            scanf("%lf", &num1);
            printf("Enter second number: ");
            scanf("%lf", &num2);

            switch (choice) {
                case 1: printf("Result = %.6lf\n", num1 + num2); break;
                case 2: printf("Result = %.6lf\n", num1 - num2); break;
                case 3: printf("Result = %.6lf\n", num1 * num2); break;
                case 4:
                    if (num2 == 0) printf("Error! Cannot divide by zero.\n");
                    else printf("Result = %.6lf\n", num1 / num2);
                    break;
                case 5: printf("Result = %.6lf\n", pow(num1, num2)); break;
                case 20:
                    if ((int)num2 == 0) printf("Error! Modulo zero.\n");
                    else printf("Result = %d\n", (int)num1 % (int)num2);
                    break;
            }
        }

        else {
            printf("Invalid choice! Select 1–28.\n");
        }
    }

    return 0;
}
