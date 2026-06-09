#include <stdio.h>

int main() {
    int num1, num2, sum;

    // Ask the user to input two integer values
    printf("Enter two integers: ");
    
    // Read and store the user inputs
    scanf("%d %d", &num1, &num2);

    // Calculate the sum using the addition (+) operator
    sum = num1 + num2;

    // Display the calculated result
    printf("%d + %d = %d\n", num1, num2, sum);

    return 0;
}