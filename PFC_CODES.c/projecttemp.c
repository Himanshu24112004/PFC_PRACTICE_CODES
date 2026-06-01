#include <stdio.h>
#include <math.h>    // for sqrt()

long long power_ll(long long base, int exp) {
    long long result = 1;
    for (int i = 1; i <= exp; i++) result *= base;
    return result;
}

unsigned long long factorial_ull(unsigned int n) {
    unsigned long long fact = 1;
    for (unsigned int i = 1; i <= n; i++) fact *= i;   // loop factorial method
    return fact;
}

int main(void) {
    int choice;
    char again;

    do {
        printf("\n===== Menu-Driven Scientific Calculator =====\n");
        printf("1. Square (n^2)\n");
        printf("2. Cube (n^3)\n");
        printf("3. Power (base^exponent)\n");
        printf("4. Square root (sqrt(x))\n");
        printf("5. Factorial (n!)\n");
        printf("6. Addition (a + b)\n");
        printf("7. Subtraction (a - b)\n");
        printf("8. Multiplication (a * b)\n");
        printf("9. Division (a / b)\n");
        printf("10. Modulus (a %% b)\n");
        printf("11. Exit\n");

        printf("Enter your choice (1-11): ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input.\n");
            return 0;
        }

        switch (choice) {
            case 1: {
                long long n;
                printf("Enter number: ");
                scanf("%lld", &n);
                printf("Square of %lld = %lld\n", n, n * n);
                break;
            }
            case 2: {
                long long n;
                printf("Enter number: ");
                scanf("%lld", &n);
                printf("Cube of %lld = %lld\n", n, n * n * n);
                break;
            }
            case 3: {
                long long base;
                int exp;
                printf("Enter base: ");
                scanf("%lld", &base);
                printf("Enter exponent (non-negative integer): ");
                scanf("%d", &exp);

                if (exp < 0) {
                    printf("Exponent must be non-negative (loop multiplication version).\n");
                } else {
                    long long ans = power_ll(base, exp);
                    printf("%lld ^ %d = %lld\n", base, exp, ans);
                }
                break;
            }
            case 4: {
                double x;
                printf("Enter number (>= 0): ");
                scanf("%lf", &x);

                if (x < 0) {
                    printf("Square root is not defined for negative numbers in real numbers.\n");
                } else {
                    printf("sqrt(%.4lf) = %.4lf\n", x, sqrt(x));
                }
                break;
            }
            case 5: {
                unsigned int n;
                printf("Enter a non-negative integer: ");
                scanf("%u", &n);

                // Note: even unsigned long long overflows after some n (commonly after 20!)
                printf("%u! = %llu\n", n, factorial_ull(n));
                break;
            }

            case 6: {
                double a, b;
                printf("Enter two numbers: ");
                scanf("%lf %lf", &a, &b);
                printf("%.4lf + %.4lf = %.4lf\n", a, b, a + b);
                break;
            }
            case 7: {
                double a, b;
                printf("Enter two numbers: ");
                scanf("%lf %lf", &a, &b);
                printf("%.4lf - %.4lf = %.4lf\n", a, b, a - b);
                break;
            }
            case 8: {
                double a, b;
                printf("Enter two numbers: ");
                scanf("%lf %lf", &a, &b);
                printf("%.4lf * %.4lf = %.4lf\n", a, b, a * b);
                break;
            }
            case 9: {
                double a, b;
                printf("Enter two numbers: ");
                scanf("%lf %lf", &a, &b);

                // division-by-zero handling is required
                if (b == 0) {
                    printf("Error: Division by zero is not allowed.\n");
                } else {
                    printf("%.4lf / %.4lf = %.4lf\n", a, b, a / b);
                }
                break;
            }
            case 10: {
                long long a, b;
                printf("Enter two integers: ");
                scanf("%lld %lld", &a, &b);

                if (b == 0) {
                    printf("Error: Modulus by zero is not allowed.\n");
                } else {
                    printf("%lld %% %lld = %lld\n", a, b, a % b);
                }
                break;
            }

            case 11:
                printf("Exiting...\n");
                return 0;

            default:
                printf("Wrong choice. Please select 1-11.\n");
        }

        printf("\nDo you want to continue? (y/n): ");
        scanf(" %c", &again);
    } while (again == 'y' || again == 'Y');

    printf("Program ended.\n");
    return 0;
}
