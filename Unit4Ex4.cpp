
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;
};

Node *root = NULL;

void create()
{
    Node *a[50];
    int n, i;

    cout << "Enter number of nodes: ";
    cin >> n;

    for(i = 0; i < n; i++)
    {
        a[i] = new Node;

        cout << "Enter data: ";
        cin >> a[i]->data;

        a[i]->left = NULL;
        a[i]->right = NULL;
    }

    for(i = 0; i < n; i++)
    {
        if(2*i + 1 < n)
            a[i]->left = a[2*i + 1];

        if(2*i + 2 < n)
            a[i]->right = a[2*i + 2];
    }

    root = a[0];
}

void inorder()
{
    Node *stack[100];
    Node *temp = root;
    int top = -1;

    cout << "\nInorder: ";

    while(temp != NULL || top != -1)
    {
        while(temp != NULL)
        {
            stack[++top] = temp;
            temp = temp->left;
        }

        temp = stack[top--];

        cout << temp->data << " ";

        temp = temp->right;
    }
}

void preorder()
{
    if(root == NULL)
        return;

    Node *stack[100];
    int top = -1;

    stack[++top] = root;

    cout << "\nPreorder: ";

    while(top != -1)
    {
        Node *temp = stack[top--];

        cout << temp->data << " ";

        if(temp->right != NULL)
            stack[++top] = temp->right;

        if(temp->left != NULL)
            stack[++top] = temp->left;
    }
}

int leafCount()
{
    if(root == NULL)
        return 0;

    Node *queue[100];

    int front = 0;
    int rear = 0;
    int count = 0;

    queue[rear++] = root;

    while(front < rear)
    {
        Node *temp = queue[front++];

        if(temp->left == NULL && temp->right == NULL)
            count++;

        if(temp->left != NULL)
            queue[rear++] = temp->left;

        if(temp->right != NULL)
            queue[rear++] = temp->right;
    }

    return count;
}

void mirror()
{
    if(root == NULL)
        return;

    Node *queue[100];

    int front = 0;
    int rear = 0;

    queue[rear++] = root;

    while(front < rear)
    {
        Node *temp = queue[front++];

        Node *p = temp->left;
        temp->left = temp->right;
        temp->right = p;

        if(temp->left != NULL)
            queue[rear++] = temp->left;

        if(temp->right != NULL)
            queue[rear++] = temp->right;
    }

    cout << "\nMirror Image Created!";
}

int main()
{

    int ch;

    create();

    do
    {
        cout << "\n\nBINARY TREE";
        cout << "\n1. Inorder";
        cout << "\n2. Preorder";
        cout << "\n3. Count Leaf Nodes";
        cout << "\n4. Mirror Image";
        cout << "\n5. Exit";

        cout << "\nEnter choice: ";
        cin >> ch;

        switch(ch)
        {
            case 1:
                inorder();
                break;

            case 2:
                preorder();
                break;

            case 3:
                cout << "\nLeaf Nodes = " << leafCount();
                break;

            case 4:
                mirror();
                cout << "\nInorder after Mirror: ";
                inorder();
                break;

            case 5:
                break;

            default:
                cout << "Invalid choice!";
        }

    } while(ch != 5);

    return 0;
}
