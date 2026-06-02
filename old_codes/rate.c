#include <stdio.h>

int main() {
    // Variables to store user input
    int a, b, c;

    // Prompt user for input
    printf("Enter the value for c: ");
    scanf("%d", &c);
    printf("Enter the value for a: ");
    scanf("%d", &a);
    printf("Enter the value for b: ");
    scanf("%d", &b);
    

    // Calculating the result of the formula
    int result = c * (a * 4.3 + b * 2.865);

    // Printing the result
    printf("The result is: %.2d\n", result);

    return 0;
}
