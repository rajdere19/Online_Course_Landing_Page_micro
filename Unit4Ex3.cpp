
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;
};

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

int findMin(Node *root)
{
    while(root->left != NULL)
        root = root->left;

    return root->data;
}

int findMax(Node *root)
{
    while(root->right != NULL)
        root = root->right;

    return root->data;
}

int main()
{

    Node *root = NULL;

    int n, x, i;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements:\n";

    for(i = 0; i < n; i++)
    {
        cin >> x;
        root = insert(root, x);
    }

    if(root == NULL)
        cout << "Tree is Empty!";
    else
    {
        cout << "\nMinimum Element = " << findMin(root);
        cout << "\nMaximum Element = " << findMax(root);
    }

    return 0;
}
