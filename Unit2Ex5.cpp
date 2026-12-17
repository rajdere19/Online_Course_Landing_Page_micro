
#include <iostream>
using namespace std;

struct Faculty
{
    int id;
    char name[30];
};

Faculty table[10];

int occupied[10];

int hashFunction(int id)
{
    return id % 10;
}

void insert()
{
    Faculty f;
    int index, i;

    cout << "\nEnter Faculty ID: ";
    cin >> f.id;

    cout << "Enter Faculty Name: ";
    cin >> f.name;

    index = hashFunction(f.id);

    for(i = 0; i < 10; i++)
    {
        int pos = (index + i) % 10;

        if(occupied[pos] == 0)
        {
            table[pos] = f;
            occupied[pos] = 1;

            cout << "Record inserted!";
            return;
        }
    }

    cout << "Hash table is full!";
}

void search()
{
    int id, index, i;

    cout << "\nEnter Faculty ID to search: ";
    cin >> id;

    index = hashFunction(id);

    for(i = 0; i < 10; i++)
    {
        int pos = (index + i) % 10;

        if(occupied[pos] == 0)
        {
            cout << "Faculty not found!";
            return;
        }

        if(table[pos].id == id)
        {
            cout << "\nFaculty Found!";
            cout << "\nID: " << table[pos].id;
            cout << "\nName: " << table[pos].name;
            return;
        }
    }

    cout << "Faculty not found!";
}

void display()
{
    int i;

    cout << "\nHash Table:\n";

    for(i = 0; i < 10; i++)
    {
        cout << i << " : ";

        if(occupied[i])
            cout << table[i].id << " " << table[i].name;
        else
            cout << "EMPTY";

        cout << "\n";
    }
}

int main()
{
   

    int ch, i;

    for(i = 0; i < 10; i++)
        occupied[i] = 0;

    do
    {
        cout << "\n\nFACULTY DATABASE";
        cout << "\n1. Insert";
        cout << "\n2. Search";
        cout << "\n3. Display";
        cout << "\n4. Exit";

        cout << "\nEnter choice: ";
        cin >> ch;

        switch(ch)
        {
            case 1: insert(); break;
            case 2: search(); break;
            case 3: display(); break;
            case 4: break;
            default: cout << "Invalid choice!";
        }

    } while(ch != 4);

    return 0;
}
