
#include <iostream>
using namespace std;

int stack[100];
int top = -1;

void push(int x)
{
    stack[++top] = x;
}

int pop()
{
    return stack[top--];
}

int main()
{

    char exp[100];
    int i, a, b, result;

    cout << "Enter postfix expression: ";
    cin >> exp;

    for(i = 0; exp[i] != '\0'; i++)
    {
        // If operand
        if(exp[i] >= '0' && exp[i] <= '9')
        {
            push(exp[i] - '0');
        }
        else
        {
            if(top < 1)
            {
                cout << "Invalid Expression!";
                return 0;
            }

            b = pop();
            a = pop();

            switch(exp[i])
            {
                case '+':
                    result = a + b;
                    break;

                case '-':
                    result = a - b;
                    break;

                case '*':
                    result = a * b;
                    break;

                case '/':
                    if(b == 0)
                    {
                        cout << "Division by zero!";
                        return 0;
                    }

                    result = a / b;
                    break;

                default:
                    cout << "Invalid Operator!";
                    return 0;
            }

            push(result);
        }
    }

    if(top == 0)
        cout << "\nResult = " << pop();
    else
        cout << "\nInvalid Expression!";

   return 0;
}
