
#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX 100

// Stack implementation
char stack[MAX];
int top = -1;

// Push operation
void push(char ch)
{
    if (top == MAX - 1)
    {
        printf("Stack Overflow\n");
        return;
    }
    stack[++top] = ch;
}

// Pop operation
char pop()
{
    if (top == -1)
        return '\0';

    return stack[top--];
}

// Peek operation
char peek()
{
    if (top == -1)
        return '\0';

    return stack[top];
}

// Check operator precedence
int precedence(char op)
{
    switch (op)
    {
        case '^':
            return 3;

        case '*':
        case '/':
        case '%':
            return 2;

        case '+':
        case '-':
            return 1;

        default:
            return 0;
    }
}

// Check whether operator is right associative
int isRightAssociative(char op)
{
    return op == '^';
}

// Convert infix to postfix
int infixToPostfix(char infix[], char postfix[])
{
    int i, j = 0;
    char ch;

    top = -1;

    for (i = 0; infix[i] != '\0'; i++)
    {
        ch = infix[i];

        if (isspace((unsigned char)ch))
            continue;

        // Operand
        if (isalnum((unsigned char)ch))
        {
            postfix[j++] = ch;
        }

        // Opening parenthesis
        else if (ch == '(')
        {
            push(ch);
        }

        // Closing parenthesis
        else if (ch == ')')
        {
            while (top != -1 && peek() != '(')
            {
                postfix[j++] = pop();
            }

            if (top == -1)
                return 0;

            pop();
        }

        // Operator
        else if (ch == '+' || ch == '-' ||
                 ch == '*' || ch == '/' ||
                 ch == '%' || ch == '^')
        {
            while (top != -1 && peek() != '(' &&
                   (precedence(peek()) > precedence(ch) ||
                   (precedence(peek()) == precedence(ch) &&
                    !isRightAssociative(ch))))
            {
                postfix[j++] = pop();
            }

            push(ch);
        }
        else
        {
            return 0;
        }
    }

    while (top != -1)
    {
        if (peek() == '(')
            return 0;

        postfix[j++] = pop();
    }

    postfix[j] = '\0';

    return 1;
}

// Main function
int main()
{
    char infix[MAX];
    char postfix[MAX];

    printf("===== INFIX TO POSTFIX CONVERSION =====\n");

    printf("Enter an infix expression: ");

    if (fgets(infix, sizeof(infix), stdin) == NULL)
        return 1;

    infix[strcspn(infix, "\n")] = '\0';

    if (strlen(infix) == 0)
    {
        printf("Invalid Expression\n");
        return 1;
    }

    if (infixToPostfix(infix, postfix))
    {
        printf("\nInfix Expression  : %s", infix);
        printf("\nPostfix Expression: %s\n", postfix);
    }
    else
    {
        printf("\nInvalid Expression\n");
    }

    return 0;
}
