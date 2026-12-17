
#include <iostream>
using namespace std;
struct Node
{
    int coeff;
    int power;
    Node *next;
};

Node* insert(Node *head, int c, int p)
{
    Node *newnode = new Node;

    newnode->coeff = c;
    newnode->power = p;
    newnode->next = NULL;

    if(head == NULL)
        return newnode;

    Node *temp = head;

    while(temp->next != NULL)
        temp = temp->next;

    temp->next = newnode;

    return head;
}

void display(Node *head)
{
    while(head != NULL)
    {
        cout << head->coeff << "x^" << head->power;

        if(head->next != NULL)
            cout << " + ";

        head = head->next;
    }
}

Node* add(Node *p1, Node *p2)
{
    Node *result = NULL;

    while(p1 != NULL && p2 != NULL)
    {
        if(p1->power == p2->power)
        {
            int sum = p1->coeff + p2->coeff;

            if(sum != 0)
                result = insert(result, sum, p1->power);

            p1 = p1->next;
            p2 = p2->next;
        }
        else if(p1->power > p2->power)
        {
            result = insert(result, p1->coeff, p1->power);
            p1 = p1->next;
        }
        else
        {
            result = insert(result, p2->coeff, p2->power);
            p2 = p2->next;
        }
    }

    while(p1 != NULL)
    {
        result = insert(result, p1->coeff, p1->power);
        p1 = p1->next;
    }

    while(p2 != NULL)
    {
        result = insert(result, p2->coeff, p2->power);
        p2 = p2->next;
    }

    return result;
}

int main()
{

    Node *p1 = NULL;
    Node *p2 = NULL;
    Node *result = NULL;

    int n, c, p, i;

    cout << "Enter number of terms in first polynomial: ";
    cin >> n;

    cout << "Enter coefficient and power in descending order:\n";

    for(i = 0; i < n; i++)
    {
        cin >> c >> p;
        p1 = insert(p1, c, p);
    }

    cout << "\nEnter number of terms in second polynomial: ";
    cin >> n;

    cout << "Enter coefficient and power in descending order:\n";

    for(i = 0; i < n; i++)
    {
        cin >> c >> p;
        p2 = insert(p2, c, p);
    }

    cout << "\nFirst Polynomial: ";
    display(p1);

    cout << "\nSecond Polynomial: ";
    display(p2);

    result = add(p1, p2);

    cout << "\nResult: ";
    display(result);

    return 0;
}
