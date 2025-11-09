#include <stdio.h>

int main() {

    int a, b;
    char oprator;
    
    printf("==============================\n");
    printf("Simple Calculator Program\n");
    printf("==============================\n\n");

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Choose an operator (+, -, *, /): ");
    scanf(" %c", &oprator);

    printf ("Enter second number: ");
    scanf("%d", &b);


    switch(oprator) {
        case '+':
            printf("Result: %d\n\n", a + b);
            break;
        case '-':
            printf("Result: %d\n\n", a - b);
            break;
        case '*':
            printf("Result: %d\n\n", a * b);
            break;
        case '/':
            if(b != 0) {
                printf("Result: %d\n\n", a / b);
            } else {
                printf("Error\n");
            }
            break;
        default:
            printf("Error: Invalid operator.\n");

    } 
    printf("Thanks for using calculator\n\n");
    return 0;
}