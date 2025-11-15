#include <stdio.h>

// Function prototype
int multiply(int x, int y);

int main() {
    int num1, num2, result;

    printf("Enter two numbers to multiply: ");
    scanf("%d %d", &num1, &num2);

    // Call the multiply function
    result = multiply(num1, num2);

    printf("Result: %d * %d = %d\n", num1, num2, result);

    return 0;
}

// Function definition
int multiply(int x, int y) {
    return x * y;
}
