
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

#define MAX 100

int stack[MAX];
int top = -1;

// Push operation
int push(int value)
{
    if (top == MAX - 1)
        return 0;

    stack[++top] = value;
    return 1;
}

// Pop operation
int pop(int *value)
{
    if (top == -1)
        return 0;

    *value = stack[top--];
    return 1;
}

// Check operator
int isOperator(char ch)
{
    return ch == '+' || ch == '-' ||
           ch == '*' || ch == '/' ||
           ch == '%' || ch == '^';
}

// Evaluate postfix expression
int evaluatePostfix(char expression[], int *result)
{
    int i;
    int a, b;
    int value;

    top = -1;

    for (i = 0; expression[i] != '\0'; i++)
    {
        char ch = expression[i];

        if (isspace((unsigned char)ch))
            continue;

        // Operand
        if (isdigit((unsigned char)ch))
        {
            value = ch - '0';

            if (!push(value))
                return 0;
        }

        // Operator
        else if (isOperator(ch))
        {
            if (!pop(&b) || !pop(&a))
                return 0;

            switch (ch)
            {
                case '+':
                    value = a + b;
                    break;

                case '-':
                    value = a - b;
                    break;

                case '*':
                    value = a * b;
                    break;

                case '/':
                    if (b == 0)
                        return 0;

                    if (a == -2147483648 && b == -1)
                        return 0;

                    value = a / b;
                    break;

                case '%':
                    if (b == 0)
                        return 0;

                    if (a == -2147483648 && b == -1)
                        return 0;

                    value = a % b;
                    break;

                case '^':
                    if (b < 0)
                        return 0;

                    {
                        double power = pow(a, b);

                        if (power > 2147483647.0 ||
                            power < -2147483648.0)
                            return 0;

                        value = (int)power;
                    }
                    break;

                default:
                    return 0;
            }

            if (!push(value))
                return 0;
        }
        else
        {
            return 0;
        }
    }

    // Exactly one element must remain
    if (top != 0)
        return 0;

    return pop(result);
}

// Main function
int main()
{
    char expression[MAX];
    int result;

    printf("===== POSTFIX EXPRESSION EVALUATION =====\n");

    printf("Enter postfix expression: ");

    if (fgets(expression, sizeof(expression), stdin) == NULL)
        return 1;

    expression[strcspn(expression, "\n")] = '\0';

    if (strlen(expression) == 0)
    {
        printf("Invalid Expression\n");
        return 1;
    }

    if (evaluatePostfix(expression, &result))
    {
        printf("\nPostfix Expression: %s", expression);
        printf("\nResult: %d\n", result);
    }
    else
    {
        printf("\nInvalid Postfix Expression\n");
    }

    return 0;
}
