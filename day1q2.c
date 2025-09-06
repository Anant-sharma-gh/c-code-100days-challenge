#include <stdio.h>

void main() {
    int num1, num2;
    int sum, diff, prod, div;

    printf("Enter two numbers of your choice: ");
    scanf("%d%d", &num1, &num2);

    sum = num1 + num2;
    diff = num1 - num2;
    prod = num1 * num2;

    if (num2 != 0) {
        div = num1 / num2;
        printf("Sum: %d\n", sum);
        printf("Difference: %d\n", diff);
        printf("Product: %d\n", prod);
        printf("Quotient: %d\n", div);
    } else {
        printf("Error: Division by zero is not allowed.\n");
    }

    
}