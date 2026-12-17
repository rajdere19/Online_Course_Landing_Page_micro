
#include <iostream>
using namespace std;

struct Employee
{
    int id;
    float height;
    float weight;
    float avg;
};

Employee a[50], temp[50];

void merge(int low, int mid, int high)
{
    int i = low;
    int j = mid + 1;
    int k = low;

    while(i <= mid && j <= high)
    {
        if(a[i].avg <= a[j].avg)
        {
            temp[k] = a[i];
            i++;
        }
        else
        {
            temp[k] = a[j];
            j++;
        }

        k++;
    }

    while(i <= mid)
    {
        temp[k] = a[i];
        i++;
        k++;
    }

    while(j <= high)
    {
        temp[k] = a[j];
        j++;
        k++;
    }

    for(i = low; i <= high; i++)
    {
        a[i] = temp[i];
    }
}

void mergesort(int low, int high)
{
    if(low < high)
    {
        int mid = (low + high) / 2;

        mergesort(low, mid);
        mergesort(mid + 1, high);

        merge(low, mid, high);
    }
}

int main()
{

    int n, i;

    cout << "Enter number of employees: ";
    cin >> n;

    for(i = 0; i < n; i++)
    {
        cout << "\nEnter Employee ID: ";
        cin >> a[i].id;

        cout << "Enter Height: ";
        cin >> a[i].height;

        cout << "Enter Weight: ";
        cin >> a[i].weight;

        a[i].avg = (a[i].height + a[i].weight) / 2;
    }

    mergesort(0, n - 1);

    cout << "\nEmployees Sorted by Average:\n";

    cout << "\nID\tHeight\tWeight\tAverage\n";

    for(i = 0; i < n; i++)
    {
        cout << a[i].id << "\t";
        cout << a[i].height << "\t";
        cout << a[i].weight << "\t";
        cout << a[i].avg << "\n";
    }

    return 0;
}
