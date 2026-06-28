#include <stdio.h>

int main(void)
{
    char operator;
    double num1, num2, result;

    printf("Enter an operator (+, -, *): ");
    scanf(" %c", &operator); 

    printf("Enter two numbers and leave space between them: ");
    scanf("%lf %lf", &num1, &num2); 

    switch (operator)
    {
        case '+':
            result = num1 + num2;
            printf("%.2lf + %.2lf = %.2lf\n", num1, num2, result);
            break;

        case '-':
            result = num1 - num2;
            printf("%.2lf - %.2lf = %.2lf\n", num1, num2, result);
            break;

        case '*':
            result = num1 * num2;
            printf("%.2lf * %.2lf = %.2lf\n", num1, num2, result);
            break;

        default:
            printf("Error! Invalid operator.\n");
    }

    return 0;
}