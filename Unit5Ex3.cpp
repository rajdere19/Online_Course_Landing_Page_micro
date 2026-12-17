
#include <iostream>
using namespace std;

int comparisons = 0;
int swaps = 0;

void exchange(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;

    swaps++;
}

void heapify(int a[], int n, int i)
{
    int largest = i;
    int left = 2*i + 1;
    int right = 2*i + 2;

    if(left < n)
    {
        comparisons++;

        if(a[left] > a[largest])
            largest = left;
    }

    if(right < n)
    {
        comparisons++;

        if(a[right] > a[largest])
            largest = right;
    }

    if(largest != i)
    {
        exchange(a[i], a[largest]);

        heapify(a, n, largest);
    }
}

void display(int a[], int n)
{
    int i;

    for(i = 0; i < n; i++)
        cout << a[i] << " ";

    cout << "\n";
}

int main()
{
    
    int a[50], n, i;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements:\n";

    for(i = 0; i < n; i++)
        cin >> a[i];

    // Build Max Heap
    for(i = n/2 - 1; i >= 0; i--)
        heapify(a, n, i);

    cout << "\nMax Heap:\n";
    display(a, n);

    // Heap Sort
    cout << "\nIntermediate Passes:\n";

    for(i = n - 1; i > 0; i--)
    {
        exchange(a[0], a[i]);

        heapify(a, i, 0);

        cout << "Pass " << n-i << ": ";
        display(a, n);
    }

    cout << "\nSorted Array:\n";
    display(a, n);

    cout << "\nTotal Comparisons = " << comparisons;
    cout << "\nTotal Swaps = " << swaps;

    return 0;
}
