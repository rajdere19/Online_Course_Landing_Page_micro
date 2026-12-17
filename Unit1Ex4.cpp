
#include <iostream>
using namespace std;

int pass = 0;

// Quick Sort Partition
int partition(int a[], int low, int high)
{
    int pivot = a[low];
    int i = low + 1;
    int j = high;
    int temp;

    while(i <= j)
    {
        while(i <= high && a[i] <= pivot)
            i++;

        while(a[j] > pivot)
            j--;

        if(i < j)
        {
            temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }

    temp = a[low];
    a[low] = a[j];
    a[j] = temp;

    pass++;

    cout << "\nPass " << pass << ": ";

    for(int k = 0; k <= high; k++)
        cout << a[k] << " ";

    return j;
}

// Quick Sort
void quicksort(int a[], int low, int high)
{
    if(low < high)
    {
        int p = partition(a, low, high);

        quicksort(a, low, p - 1);
        quicksort(a, p + 1, high);
    }
}

// Find Minimum and Maximum
void minmax(int a[], int low, int high,
            int &minimum, int &maximum)
{
    int mid, min1, max1, min2, max2;

    if(low == high)
    {
        minimum = maximum = a[low];
    }
    else if(high == low + 1)
    {
        if(a[low] < a[high])
        {
            minimum = a[low];
            maximum = a[high];
        }
        else
        {
            minimum = a[high];
            maximum = a[low];
        }
    }
    else
    {
        mid = (low + high) / 2;

        minmax(a, low, mid, min1, max1);
        minmax(a, mid + 1, high, min2, max2);

        minimum = (min1 < min2) ? min1 : min2;
        maximum = (max1 > max2) ? max1 : max2;
    }
}

int main()
{

    int a[50], n, i;
    int minimum, maximum;

    cout << "Enter number of students: ";
    cin >> n;

    cout << "Enter student marks:\n";

    for(i = 0; i < n; i++)
        cin >> a[i];

    cout << "\nQuick Sort Passes:\n";

    quicksort(a, 0, n - 1);

    cout << "\n\nSorted Marks:\n";

    for(i = 0; i < n; i++)
        cout << a[i] << " ";

    minmax(a, 0, n - 1, minimum, maximum);

    cout << "\n\nMinimum Marks = " << minimum;
    cout << "\nMaximum Marks = " << maximum;

    return 0;
}
