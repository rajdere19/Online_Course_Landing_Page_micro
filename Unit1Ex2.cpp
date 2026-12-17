
#include <iostream>
using namespace std;

int main()
{
   

    int a[10][10], s[50][3], t[50][3];
    int r, c, i, j, k = 1;

    cout << "Enter rows and columns: ";
    cin >> r >> c;

    cout << "Enter matrix elements:\n";

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            cin >> a[i][j];
        }
    }

    // Convert into triplet form
    s[0][0] = r;
    s[0][1] = c;
    s[0][2] = 0;

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            if(a[i][j] != 0)
            {
                s[k][0] = i;
                s[k][1] = j;
                s[k][2] = a[i][j];

                k++;
            }
        }
    }

    s[0][2] = k - 1;

    cout << "\nSparse Matrix (Triplet):\n";

    for(i = 0; i < k; i++)
    {
        for(j = 0; j < 3; j++)
        {
            cout << s[i][j] << "\t";
        }
        cout << "\n";
    }

    // Simple Transpose
    t[0][0] = c;
    t[0][1] = r;
    t[0][2] = s[0][2];

    int p = 1;

    for(j = 0; j < c; j++)
    {
        for(i = 1; i < k; i++)
        {
            if(s[i][1] == j)
            {
                t[p][0] = s[i][1];
                t[p][1] = s[i][0];
                t[p][2] = s[i][2];

                p++;
            }
        }
    }

    cout << "\nSimple Transpose:\n";

    for(i = 0; i < p; i++)
    {
        for(j = 0; j < 3; j++)
        {
            cout << t[i][j] << "\t";
        }
        cout << "\n";
    }

    return 0;
}
