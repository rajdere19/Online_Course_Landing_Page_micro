
#include <iostream>
using namespace std;

int heap[50];
int n = 0;

void insert(int x)
{
    int i, temp;

    if(n == 50)
    {
        cout << "Heap is Full!";
        return;
    }

    n++;
    i = n - 1;

    heap[i] = x;

    while(i > 0 && heap[(i-1)/2] > heap[i])
    {
        temp = heap[i];
        heap[i] = heap[(i-1)/2];
        heap[(i-1)/2] = temp;

        i = (i-1)/2;
    }

    cout << "Element Inserted!";
}

void deleteRoot()
{
    if(n == 0)
    {
        cout << "Heap is Empty!";
        return;
    }

    cout << "Deleted Root = " << heap[0];

    heap[0] = heap[n-1];
    n--;

    int i = 0;
    int smallest, left, right, temp;

    while(1)
    {
        smallest = i;

        left = 2*i + 1;
        right = 2*i + 2;

        if(left < n && heap[left] < heap[smallest])
            smallest = left;

        if(right < n && heap[right] < heap[smallest])
            smallest = right;

        if(smallest == i)
            break;

        temp = heap[i];
        heap[i] = heap[smallest];
        heap[smallest] = temp;

        i = smallest;
    }
}

void display()
{
    int i;

    if(n == 0)
    {
        cout << "Heap is Empty!";
        return;
    }

    cout << "\nMin Heap: ";

    for(i = 0; i < n; i++)
        cout << heap[i] << " ";
}

void maximum()
{
    int i, max;

    if(n == 0)
    {
        cout << "Heap is Empty!";
        return;
    }

    max = heap[0];

    for(i = 1; i < n; i++)
    {
        if(heap[i] > max)
            max = heap[i];
    }

    cout << "\nMaximum Element = " << max;
}

int main()
{

    int ch, x;

    do
    {
        cout << "\n\nMIN HEAP";
        cout << "\n1. Insert";
        cout << "\n2. Delete Root";
        cout << "\n3. Display";
        cout << "\n4. Find Maximum";
        cout << "\n5. Exit";

        cout << "\nEnter choice: ";
        cin >> ch;

        switch(ch)
        {
            case 1:
                cout << "Enter element: ";
                cin >> x;
                insert(x);
                break;

            case 2:
                deleteRoot();
                break;

            case 3:
                display();
                break;

            case 4:
                maximum();
                break;

            case 5:
                break;

            default:
                cout << "Invalid choice!";
        }

    } while(ch != 5);

    return 0;
}
