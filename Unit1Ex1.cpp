
#include <iostream>
using namespace std;

int main()
{

    char str1[100], str2[100], copy[100];
    int i, j, len = 0;

    cout << "Enter first string: ";
    cin >> str1;

    cout << "Enter second string: ";
    cin >> str2;

    // 1. Find Length
    for(i = 0; str1[i] != '\0'; i++)
    {
        len++;
    }

    cout << "\nLength = " << len;

    // 2. Copy String
    for(i = 0; str1[i] != '\0'; i++)
    {
        copy[i] = str1[i];
    }
    copy[i] = '\0';

    cout << "\nCopied String = " << copy;

    // 3. Reverse String
    cout << "\nReversed String = ";

    for(i = len - 1; i >= 0; i--)
    {
        cout << str1[i];
    }

    // 4. Concatenate Strings
    i = 0;

    while(str1[i] != '\0')
    {
        i++;
    }

    j = 0;

    while(str2[j] != '\0')
    {
        str1[i] = str2[j];
        i++;
        j++;
    }

    str1[i] = '\0';

    cout << "\nConcatenated String = " << str1;

    return 0;
}
