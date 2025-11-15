#include <stdio.h>

int main() {
    int a, b, product;

    // Ask the user to enter two numbers
    printf("Enter two numbers to multiply: ");
    scanf("%d %d", &a, &b);

    // Perform multiplication
    product = a * b;

    // Display the result
    printf("The product of %d and %d is: %d\n", a, b, product);

    return 0;
}
