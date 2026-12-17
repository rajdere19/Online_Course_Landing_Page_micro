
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

int countNodes(Node *root)
{
    if(root == NULL)
        return 0;

    return 1 + countNodes(root->left)
             + countNodes(root->right);
}

int height(Node *root)
{
    if(root == NULL)
        return 0;

    int lh = height(root->left);
    int rh = height(root->right);

    if(lh > rh)
        return lh + 1;
    else
        return rh + 1;
}

void mirror(Node *root)
{
    if(root == NULL)
        return;

    Node *temp = root->left;

    root->left = root->right;
    root->right = temp;

    mirror(root->left);
    mirror(root->right);
}

void inorder(Node *root)
{
    if(root != NULL)
    {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

int main()
{

    Node *root = NULL;

    int n, x, i;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter elements:\n";

    for(i = 0; i < n; i++)
    {
        cin >> x;
        root = insert(root, x);
    }

    cout << "\nTotal Nodes = " << countNodes(root);

    cout << "\nHeight of Tree = " << height(root);

    cout << "\nOriginal Inorder: ";
    inorder(root);

    mirror(root);

    cout << "\nMirror Inorder: ";
    inorder(root);

    return 0;

}
