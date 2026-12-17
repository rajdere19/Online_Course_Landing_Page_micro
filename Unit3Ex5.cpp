
#include <iostream>
using namespace std;

int queue[50];
int front = -1;
int rear = -1;
int n;

void insertPassenger()
{
    int id;

    if(rear == n - 1)
    {
        cout << "\nQueue is Full!";
        return;
    }

    cout << "\nEnter passenger ID: ";
    cin >> id;

    if(front == -1)
        front = 0;

    rear++;

    queue[rear] = id;

    cout << "Passenger Added!";
}

void displayFront()
{
    if(front == -1)
    {
        cout << "\nQueue is Empty!";
        return;
    }

    cout << "\nFront Passenger ID = " << queue[front];
}

void removePassenger()
{
    if(front == -1)
    {
        cout << "\nQueue is Empty!";
        return;
    }

    cout << "\nRemoved Passenger ID = " << queue[front];

    if(front == rear)
    {
        front = -1;
        rear = -1;
    }
    else
    {
        front++;
    }
}

void display()
{
    int i;

    if(front == -1)
    {
        cout << "\nQueue is Empty!";
        return;
    }

    cout << "\nPassenger Queue:\n";

    for(i = front; i <= rear; i++)
        cout << queue[i] << " ";
}

int main()
{

    int ch, count;

    cout << "Enter maximum queue size: ";
    cin >> n;

    if(n < 1 || n > 50)
    {
        cout << "Invalid queue size!";
        return 0;
        
    }

    do
    {
        cout << "\n\nPASSENGER QUEUE";
        cout << "\n1. Insert Passenger";
        cout << "\n2. Display Front Passenger";
        cout << "\n3. Remove Passenger";
        cout << "\n4. Display Queue";
        cout << "\n5. Exit";

        cout << "\nEnter choice: ";
        cin >> ch;

        switch(ch)
        {
            case 1:
                insertPassenger();
                break;

            case 2:
                displayFront();
                break;

            case 3:
                removePassenger();
                break;

            case 4:
                display();
                break;

            case 5:
                if(front == -1)
                    count = 0;
                else
                    count = rear - front + 1;

                cout << "\nRemaining Passengers = " << count;
                break;

            default:
                cout << "Invalid choice!";
        }

    } while(ch != 5);

    return 0;
}
