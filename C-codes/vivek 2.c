#include <stdio.h>

int main() {
    int a, b, difference;

    printf("Enter two numbers to subtract (a - b): ");
    scanf("%d %d", &a, &b);

    difference = a - b;

    printf("The difference (a - b) is: %d\n", difference);

    return 0;
}
