
#include <iostream>
using namespace std;

struct Faculty
{
    int id;
    char name[30];
    int next;
};

Faculty table[10];

int hashFunction(int id)
{
    return id % 10;
}

int occupied[10];

void insert()
{
    Faculty f;
    int home, pos, i, prev;

    cout << "\nEnter Faculty ID: ";
    cin >> f.id;

    cout << "Enter Faculty Name: ";
    cin >> f.name;

    home = hashFunction(f.id);

    if(occupied[home] == 0)
    {
        table[home] = f;
        table[home].next = -1;
        occupied[home] = 1;
        cout << "Inserted!";
        return;
    }

    // Find empty position
    pos = -1;

    for(i = 0; i < 10; i++)
    {
        if(occupied[i] == 0)
        {
            pos = i;
            break;
        }
    }

    if(pos == -1)
    {
        cout << "Table Full!";
        return;
    }

    // Find last node of chain
    prev = home;

    while(table[prev].next != -1)
        prev = table[prev].next;

    table[pos] = f;
    table[pos].next = -1;
    occupied[pos] = 1;

    table[prev].next = pos;

    cout << "Inserted!";
}

void search()
{
    int id, pos;

    cout << "\nEnter Faculty ID: ";
    cin >> id;

    pos = hashFunction(id);

    while(pos != -1 && occupied[pos] == 1)
    {
        if(table[pos].id == id)
        {
            cout << "\nFaculty Found!";
            cout << "\nID: " << table[pos].id;
            cout << "\nName: " << table[pos].name;
            return;
        }

        pos = table[pos].next;
    }

    cout << "Faculty Not Found!";
}

void display()
{
    int i;

    cout << "\nHash Table:\n";

    for(i = 0; i < 10; i++)
    {
        cout << "\nIndex " << i << " : ";

        if(occupied[i])
        {
            cout << table[i].id << " "
                 << table[i].name
                 << " Link = " << table[i].next;
        }
        else
            cout << "EMPTY";
    }
}

int main()
{
    
    int ch, i;

    for(i = 0; i < 10; i++)
    {
        occupied[i] = 0;
        table[i].next = -1;
    }

    do
    {
        cout << "\n\nFACULTY HASH TABLE";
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
