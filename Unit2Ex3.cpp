
#include <iostream>
using namespace std;

struct Node
{
    int roll;
    Node *next;
};

Node *A = NULL;
Node *B = NULL;

void insert(Node *&head, int x)
{
    Node *newnode = new Node;

    newnode->roll = x;
    newnode->next = NULL;

    if(head == NULL)
        head = newnode;
    else
    {
        Node *temp = head;

        while(temp->next != NULL)
            temp = temp->next;

        temp->next = newnode;
    }
}

int search(Node *head, int x)
{
    while(head != NULL)
    {
        if(head->roll == x)
            return 1;

        head = head->next;
    }

    return 0;
}

void display(Node *head)
{
    while(head != NULL)
    {
        cout << head->roll << " ";
        head = head->next;
    }
}

int main()
{

    int n, m, x, i;
    int total, neither = 0;

    cout << "Enter total number of students: ";
    cin >> total;

    cout << "\nEnter number of Cricket students: ";
    cin >> n;

    cout << "Enter roll numbers:\n";

    for(i = 0; i < n; i++)
    {
        cin >> x;

        if(!search(A, x))
            insert(A, x);
        else
            cout << "Duplicate ignored!\n";
    }

    cout << "\nEnter number of Football students: ";
    cin >> m;

    cout << "Enter roll numbers:\n";

    for(i = 0; i < m; i++)
    {
        cin >> x;

        if(!search(B, x))
            insert(B, x);
        else
            cout << "Duplicate ignored!\n";
    }

    cout << "\nStudents liking both sports: ";

    Node *temp = A;

    while(temp != NULL)
    {
        if(search(B, temp->roll))
            cout << temp->roll << " ";

        temp = temp->next;
    }

    cout << "\nStudents liking only one sport: ";

    temp = A;

    while(temp != NULL)
    {
        if(!search(B, temp->roll))
            cout << temp->roll << " ";

        temp = temp->next;
    }

    temp = B;

    while(temp != NULL)
    {
        if(!search(A, temp->roll))
            cout << temp->roll << " ";

        temp = temp->next;
    }

    // Count students who like neither
    neither = total;

    temp = A;

    while(temp != NULL)
    {
        neither--;
        temp = temp->next;
    }

    temp = B;

    while(temp != NULL)
    {
        if(!search(A, temp->roll))
            neither--;

        temp = temp->next;
    }

    cout << "\nNumber of students liking neither: "
         << neither;

    return 0;
}
