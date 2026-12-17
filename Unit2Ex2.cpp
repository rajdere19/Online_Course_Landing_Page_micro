
#include <iostream>
using namespace std;

struct Node
{
    int start;
    int end;
    Node *next;
};

Node *head = NULL;

void displayTime(int t)
{
    int h = t / 60;
    int m = t % 60;

    cout << h << ":";

    if(m < 10)
        cout << "0";

    cout << m;
}

void display()
{
    Node *temp = head;

    cout << "\nAPPOINTMENTS\n";

    if(temp == NULL)
    {
        cout << "No appointments booked.";
        return;
    }

    while(temp != NULL)
    {
        displayTime(temp->start);
        cout << " - ";
        displayTime(temp->end);
        cout << "\n";

        temp = temp->next;
    }
}

void book()
{
    int s, e, duration;
    Node *temp;

    cout << "\nEnter start time in minutes from midnight: ";
    cin >> s;

    cout << "Enter end time in minutes from midnight: ";
    cin >> e;

    duration = e - s;

    if(s < 540 || e > 1020 || duration < 30 || duration > 120)
    {
        cout << "Invalid appointment time!";
        return;
    }

    temp = head;

    while(temp != NULL)
    {
        if(s < temp->end && e > temp->start)
        {
            cout << "Time slot already occupied!";
            return;
        }

        temp = temp->next;
    }

    Node *newnode = new Node;

    newnode->start = s;
    newnode->end = e;
    newnode->next = NULL;

    if(head == NULL)
        head = newnode;
    else
    {
        temp = head;

        while(temp->next != NULL)
            temp = temp->next;

        temp->next = newnode;
    }

    cout << "Appointment booked!";
}

void cancel()
{
    int s;
    Node *temp = head;
    Node *prev = NULL;

    cout << "\nEnter appointment start time: ";
    cin >> s;

    while(temp != NULL)
    {
        if(temp->start == s)
        {
            if(prev == NULL)
                head = temp->next;
            else
                prev->next = temp->next;

            delete temp;

            cout << "Appointment cancelled!";
            return;
        }

        prev = temp;
        temp = temp->next;
    }

    cout << "Appointment not found!";
}

// Sort by swapping appointment data
void sortData()
{
    Node *i, *j;
    int s, e;

    for(i = head; i != NULL; i = i->next)
    {
        for(j = i->next; j != NULL; j = j->next)
        {
            if(i->start > j->start)
            {
                s = i->start;
                e = i->end;

                i->start = j->start;
                i->end = j->end;

                j->start = s;
                j->end = e;
            }
        }
    }

    cout << "Sorted successfully!";
}

// Sort by changing pointers
void sortPointer()
{
    Node *sorted = NULL;
    Node *current = head;

    while(current != NULL)
    {
        Node *nextnode = current->next;

        if(sorted == NULL || sorted->start >= current->start)
        {
            current->next = sorted;
            sorted = current;
        }
        else
        {
            Node *temp = sorted;

            while(temp->next != NULL &&
                  temp->next->start < current->start)
            {
                temp = temp->next;
            }

            current->next = temp->next;
            temp->next = current;
        }

        current = nextnode;
    }

    head = sorted;

    cout << "Pointer sorting completed!";
}

int main()
{

    int ch;

    do
    {
        cout << "\n\nAPPOINTMENT SYSTEM";
        cout << "\n1. Display";
        cout << "\n2. Book";
        cout << "\n3. Cancel";
        cout << "\n4. Sort by Data";
        cout << "\n5. Sort by Pointer";
        cout << "\n6. Exit";

        cout << "\nEnter choice: ";
        cin >> ch;

        switch(ch)
        {
            case 1: display(); break;
            case 2: book(); break;
            case 3: cancel(); break;
            case 4: sortData(); break;
            case 5: sortPointer(); break;
            case 6: break;
            default: cout << "Invalid choice!";
        }

    } while(ch != 6);

    return 0;
}
