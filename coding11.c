#include <stdio.h>

int main()
{
    int a, b;
    char op;

    printf("Enter expression (+, -, *, /): ");
    scanf("%d %c %d", &a, &op, &b);

    if(op == '+')
        printf("Result = %d", a + b);
    else if(op == '-')
        printf("Result = %d", a - b);
    else if(op == '*')
        printf("Result = %d", a * b);
    else if(op == '/' && b != 0)
        printf("Result = %d", a / b);
    else
        printf("Invalid operation");

    return 0;
}