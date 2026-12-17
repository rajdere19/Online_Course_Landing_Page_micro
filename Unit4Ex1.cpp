
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;
};

Node* root = NULL;

Node* insert(Node *root, int x)
{
    if(root == NULL)
    {
        Node *newnode = new Node;

        newnode->data = x;
        newnode->left = NULL;
        newnode->right = NULL;

        return newnode;
    }

    if(x < root->data)
        root->left = insert(root->left, x);

    else if(x > root->data)
        root->right = insert(root->right, x);

    return root;
}

void levelwise()
{
    if(root == NULL)
    {
        cout << "Tree is Empty!";
        return;
    }

    Node *queue[100];

    int front = 0;
    int rear = 0;

    queue[rear++] = root;

    cout << "\nLevelwise Display:\n";

    while(front < rear)
    {
        Node *temp = queue[front++];

        cout << temp->data << " ";

        if(temp->left != NULL)
            queue[rear++] = temp->left;

        if(temp->right != NULL)
            queue[rear++] = temp->right;
    }
}

int main()
{
    int ch, x;
    do
    {
        cout << "\n\nBINARY SEARCH TREE";
        cout << "\n1. Insert";
        cout << "\n2. Levelwise Display";
        cout << "\n3. Exit";

        cout << "\nEnter choice: ";
        cin >> ch;

        switch(ch)
        {
            case 1:
                cout << "Enter element: ";
                cin >> x;

                root = insert(root, x);

                cout << "Element Inserted!";
                break;

            case 2:
                levelwise();
                break;

            case 3:
                break;

            default:
                cout << "Invalid choice!";
        }

    } while(ch != 3);

    return 0;
}
