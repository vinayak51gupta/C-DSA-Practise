#include <stdio.h>

int main(void) {
    double a, b;
    char op;

    printf("Enter an expression (e.g. 2 + 3): ");
    if (scanf("%lf %c %lf", &a, &op, &b) != 3) printf("Invalid input.\n");
    else if (op == '+') printf("Result: %g\n", a + b);
    else if (op == '-') printf("Result: %g\n", a - b);
    else if (op == '*') printf("Result: %g\n", a * b);
    else if (op == '/' && b == 0) printf("Cannot divide by zero.\n");
    else if (op == '/') printf("Result: %g\n", a / b);
    else printf("Unknown operator.\n");

    return 0;
}