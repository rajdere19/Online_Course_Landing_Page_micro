
#include <iostream>
using namespace std;

int main()
{
    

    int s[50][3], t[50][3];
    int total[20], index[20];

    int r, c, i, j, n;

    cout << "Enter rows and columns: ";
    cin >> r >> c;

    cout << "Enter number of non-zero elements: ";
    cin >> n;

    s[0][0] = r;
    s[0][1] = c;
    s[0][2] = n;

    cout << "Enter row, column and value:\n";

    for(i = 1; i <= n; i++)
    {
        cin >> s[i][0];
        cin >> s[i][1];
        cin >> s[i][2];
    }

    // Initialize total array
    for(i = 0; i < c; i++)
    {
        total[i] = 0;
    }

    // Count elements in each column
    for(i = 1; i <= n; i++)
    {
        total[s[i][1]]++;
    }

    // Calculate starting positions
    index[0] = 1;

    for(i = 1; i < c; i++)
    {
        index[i] = index[i-1] + total[i-1];
    }

    // Fast Transpose
    t[0][0] = c;
    t[0][1] = r;
    t[0][2] = n;

    for(i = 1; i <= n; i++)
    {
        j = s[i][1];

        t[index[j]][0] = s[i][1];
        t[index[j]][1] = s[i][0];
        t[index[j]][2] = s[i][2];

        index[j]++;
    }

    cout << "\nFast Transpose:\n";

    for(i = 0; i <= n; i++)
    {
        cout << t[i][0] << "\t";
        cout << t[i][1] << "\t";
        cout << t[i][2] << "\n";
    }

    return 0;
}
