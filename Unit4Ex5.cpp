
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

Node* minimum(Node *root)
{
    while(root->left != NULL)
        root = root->left;

    return root;
}

Node* deleteNode(Node *root, int x)
{
    if(root == NULL)
        return NULL;

    if(x < root->data)
        root->left = deleteNode(root->left, x);

    else if(x > root->data)
        root->right = deleteNode(root->right, x);

    else
    {
        // Case 1: No child
        if(root->left == NULL && root->right == NULL)
        {
            delete root;
            return NULL;
        }

        // Case 2: Only right child
        else if(root->left == NULL)
        {
            Node *temp = root->right;
            delete root;
            return temp;
        }

        // Case 2: Only left child
        else if(root->right == NULL)
        {
            Node *temp = root->left;
            delete root;
            return temp;
        }

        // Case 3: Two children
        else
        {
            Node *temp = minimum(root->right);

            root->data = temp->data;

            root->right = deleteNode(root->right, temp->data);
        }
    }

    return root;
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

    int n, x, i, ch;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter elements:\n";

    for(i = 0; i < n; i++)
    {
        cin >> x;
        root = insert(root, x);
    }

    do
    {
        cout << "\n\nBST DELETION";
        cout << "\n1. Insert";
        cout << "\n2. Delete";
        cout << "\n3. Display Inorder";
        cout << "\n4. Exit";

        cout << "\nEnter choice: ";
        cin >> ch;

        switch(ch)
        {
            case 1:
                cout << "Enter element: ";
                cin >> x;

                root = insert(root, x);
                break;

            case 2:
                cout << "Enter element to delete: ";
                cin >> x;

                if(root == NULL)
                    cout << "Tree is Empty!";
                else
                {
                    root = deleteNode(root, x);
                    cout << "Deletion operation completed!";
                }
                break;

            case 3:
                cout << "\nInorder: ";
                inorder(root);
                break;

            case 4:
                break;

            default:
                cout << "Invalid choice!";
        }

    } while(ch != 4);

    return 0;
}
