
#include <iostream>
using namespace std;
struct Node
{
    int seat;
    int booked;
    Node *next;
    Node *prev;
};

Node *head[8];

void create()
{
    int i, j;

    for(i = 0; i < 8; i++)
    {
        head[i] = NULL;

        for(j = 1; j <= 8; j++)
        {
            Node *newnode = new Node;

            newnode->seat = j;
            newnode->booked = 0;

            if(head[i] == NULL)
            {
                head[i] = newnode;
                newnode->next = newnode;
                newnode->prev = newnode;
            }
            else
            {
                Node *last = head[i]->prev;

                newnode->next = head[i];
                newnode->prev = last;

                last->next = newnode;
                head[i]->prev = newnode;
            }
        }
    }

    // Initially book some seats
    head[0]->booked = 1;
    head[0]->next->booked = 1;
    head[2]->next->next->booked = 1;
    head[4]->booked = 1;
}

void display()
{
    int i;

    cout << "\nAVAILABLE SEATS\n";

    for(i = 0; i < 8; i++)
    {
        Node *temp = head[i];

        cout << "\nRow " << i + 1 << ": ";

        do
        {
            if(temp->booked == 0)
                cout << temp->seat << " ";

            temp = temp->next;

        } while(temp != head[i]);
    }
}

void book()
{
    int row, seat;
    Node *temp;

    cout << "\nEnter row (1-8): ";
    cin >> row;

    cout << "Enter seat (1-8): ";
    cin >> seat;

    if(row < 1 || row > 8 || seat < 1 || seat > 8)
    {
        cout << "Invalid seat!";
        return;
    }

    temp = head[row - 1];

    do
    {
        if(temp->seat == seat)
        {
            if(temp->booked == 1)
                cout << "Seat already booked!";
            else
            {
                temp->booked = 1;
                cout << "Seat booked successfully!";
            }

            return;
        }

        temp = temp->next;

    } while(temp != head[row - 1]);
}

void cancel()
{
    int row, seat;
    Node *temp;

    cout << "\nEnter row: ";
    cin >> row;

    cout << "Enter seat: ";
    cin >> seat;

    if(row < 1 || row > 8 || seat < 1 || seat > 8)
    {
        cout << "Invalid seat!";
        return;
    }

    temp = head[row - 1];

    do
    {
        if(temp->seat == seat)
        {
            if(temp->booked == 0)
                cout << "Seat is not booked!";
            else
            {
                temp->booked = 0;
                cout << "Booking cancelled!";
            }

            return;
        }

        temp = temp->next;

    } while(temp != head[row - 1]);
}

int main()
{

    int choice;

    create();

    do
    {
        cout << "\n\nGALAXY MULTIPLEX";
        cout << "\n1. Display Available Seats";
        cout << "\n2. Book Seat";
        cout << "\n3. Cancel Booking";
        cout << "\n4. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                display();
                break;

            case 2:
                book();
                break;

            case 3:
                cancel();
                break;

            case 4:
                cout << "Thank you!";
                break;

            default:
                cout << "Invalid choice!";
        }

    } while(choice != 4);

return 0;}
