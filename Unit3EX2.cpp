
#include <iostream>
using namespace std;

char stack[100];
int top = -1;

void push(char x)
{
    stack[++top] = x;
}

char pop()
{
    return stack[top--];
}

int precedence(char x)
{
    if(x == '^')
        return 3;

    if(x == '*' || x == '/' || x == '%')
        return 2;

    if(x == '+' || x == '-')
        return 1;

    return 0;
}

int main()
{

    char infix[100], postfix[100];
    int i = 0, j = 0;
    char ch;

    cout << "Enter infix expression: ";
    cin >> infix;

    while(infix[i] != '\0')
    {
        ch = infix[i];

        // Operand
        if((ch >= 'a' && ch <= 'z') ||
           (ch >= 'A' && ch <= 'Z') ||
           (ch >= '0' && ch <= '9'))
        {
            postfix[j++] = ch;
        }

        // Opening bracket
        else if(ch == '(')
        {
            push(ch);
        }

        // Closing bracket
        else if(ch == ')')
        {
            while(top != -1 && stack[top] != '(')
                postfix[j++] = pop();

            if(top != -1)
                pop();
        }

        // Operator
        else
        {
            while(top != -1 &&
                  stack[top] != '(' &&
                  (precedence(stack[top]) > precedence(ch) ||
                  (precedence(stack[top]) == precedence(ch) &&
                   ch != '^')))
            {
                postfix[j++] = pop();
            }

            push(ch);
        }

        i++;
    }

    // Pop remaining operators
    while(top != -1)
    {
        if(stack[top] == '(')
        {
            cout << "Invalid Expression!";
            return 0;
        }

        postfix[j++] = pop();
    }

    postfix[j] = '\0';

    cout << "\nPostfix Expression = " << postfix;

    return 0;
}
