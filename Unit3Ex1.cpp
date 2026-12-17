
#include <iostream>
using namespace std;
struct Node
{
    int price;
    Node *next;
};

Node *top = NULL;

// Record stock price
void record(int p)
{
    Node *newnode = new Node;

    newnode->price = p;
    newnode->next = top;

    top = newnode;

    cout << "Stock price recorded!";
}

// Remove latest price
void removePrice()
{
    if(top == NULL)
    {
        cout << "Stack is Empty!";
        return;
    }

    Node *temp = top;

    cout << "Removed Price = " << temp->price;

    top = top->next;

    delete temp;
}

// Display latest price
void latest()
{
    if(top == NULL)
        cout << "No stock price available!";
    else
        cout << "Latest Stock Price = " << top->price;
}

// Check empty
void isEmpty()
{
    if(top == NULL)
        cout << "Stack is Empty!";
    else
        cout << "Stack is Not Empty!";
}

// Display all prices
void display()
{
    Node *temp = top;

    if(temp == NULL)
    {
        cout << "No prices recorded!";
        return;
    }

    cout << "\nStock Price History:\n";

    while(temp != NULL)
    {
        cout << temp->price << "\n";
        temp = temp->next;
    }
}

int main()
{

    int ch, p;

    do
    {
        cout << "\n\nSTOCK PRICE TRACKER";
        cout << "\n1. Record Price";
        cout << "\n2. Remove Latest Price";
        cout << "\n3. Latest Price";
        cout << "\n4. Check Empty";
        cout << "\n5. Display History";
        cout << "\n6. Exit";

        cout << "\nEnter choice: ";
        cin >> ch;

        switch(ch)
        {
            case 1:
                cout << "Enter stock price: ";
                cin >> p;
                record(p);
                break;

            case 2:
                removePrice();
                break;

            case 3:
                latest();
                break;

            case 4:
                isEmpty();
                break;

            case 5:
                display();
                break;

            case 6:
                break;

            default:
                cout << "Invalid choice!";
        }

    } while(ch != 6);

    return 0;
}
