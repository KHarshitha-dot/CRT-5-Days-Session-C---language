#include <stdio.h>

int main()
{
    int num1, num2;
    char op;
    double result;

    printf("Enter two operands: ");
    scanf("%d %d", &num1, &num2);

    printf("Enter the operator: ");
    scanf(" %c", &op);

    switch(op)
    {
        case '+':
            result = num1 + num2;
            break;

        case '-':
            result = num1 - num2;
            break;

        case '*':
            result = num1 * num2;
            break;

        case '/':
            result = num1 / num2;
            

        default:
            printf("Invalid operator");
            return 0;
    }
     printf("Result = %.2lf\n", result);

    return 0;
}
