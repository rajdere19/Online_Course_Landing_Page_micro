
#include <iostream>
using namespace std;

int a[20][20];
int visited[20];

int n;

// Breadth First Search
void BFS(int start)
{
    int queue[20];
    int front = 0;
    int rear = 0;
    int i, v;

    for(i = 0; i < n; i++)
        visited[i] = 0;

    queue[rear++] = start;
    visited[start] = 1;

    cout << "\nBFS: ";

    while(front < rear)
    {
        v = queue[front++];

        cout << v << " ";

        for(i = 0; i < n; i++)
        {
            if(a[v][i] == 1 && visited[i] == 0)
            {
                queue[rear++] = i;
                visited[i] = 1;
            }
        }
    }
}

// Depth First Search
void DFS(int v)
{
    int i;

    visited[v] = 1;

    cout << v << " ";

    for(i = 0; i < n; i++)
    {
        if(a[v][i] == 1 && visited[i] == 0)
            DFS(i);
    }
}

int main()
{

    int i, j, start;

    cout << "Enter number of vertices: ";
    cin >> n;

    if(n < 1 || n > 20)
    {
        cout << "Invalid number of vertices!";
        return 0;
    }

    cout << "Enter adjacency matrix:\n";

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
            cin >> a[i][j];
    }

    cout << "\nAdjacency Matrix:\n";

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
            cout << a[i][j] << " ";

        cout << "\n";
    }

    cout << "\nEnter starting vertex (0 to "
         << n-1 << "): ";

    cin >> start;

    if(start < 0 || start >= n)
    {
        cout << "Invalid starting vertex!";
        return 0;
    }

    BFS(start);

    for(i = 0; i < n; i++)
        visited[i] = 0;

    cout << "\nDFS: ";

    DFS(start);

    return 0;
}
