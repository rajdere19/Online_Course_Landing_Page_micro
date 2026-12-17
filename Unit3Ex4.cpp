
#include <iostream>
using namespace std;

int queue[50];
int front = -1;
int rear = -1;
int n;

void insertOrder()
{
    int order;

    if((rear + 1) % n == front)
    {
        cout << "\nQueue is Full!";
        return;
    }

    cout << "\nEnter order number: ";
    cin >> order;

    if(front == -1)
    {
        front = 0;
        rear = 0;
    }
    else
    {
        rear = (rear + 1) % n;
    }

    queue[rear] = order;

    cout << "Order accepted!";
}

void serveOrder()
{
    if(front == -1)
    {
        cout << "\nNo orders available!";
        return;
    }

    cout << "\nServed Order: " << queue[front];

    if(front == rear)
    {
        front = -1;
        rear = -1;
    }
    else
    {
        front = (front + 1) % n;
    }
}

void display()
{
    int i;

    if(front == -1)
    {
        cout << "\nNo pending orders!";
        return;
    }

    cout << "\nPending Orders:\n";

    i = front;

    while(1)
    {
        cout << queue[i] << " ";

        if(i == rear)
            break;

        i = (i + 1) % n;
    }
}

int main()
{

    int ch;

    cout << "Enter maximum number of orders: ";
    cin >> n;

    if(n < 1 || n > 50)
    {
        cout << "Invalid queue size!";
        return 0;
    }

    do
    {
        cout << "\n\nPIZZA PARLOUR";
        cout << "\n1. Accept Order";
        cout << "\n2. Serve Order";
        cout << "\n3. Display Orders";
        cout << "\n4. Exit";

        cout << "\nEnter choice: ";
        cin >> ch;

        switch(ch)
        {
            case 1:
                insertOrder();
                break;

            case 2:
                serveOrder();
                break;

            case 3:
                display();
                break;

            case 4:
                cout << "Thank You!";
                break;

            default:
                cout << "Invalid choice!";
        }

    } while(ch != 4);

    return 0;
}
