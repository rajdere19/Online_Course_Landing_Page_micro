
#include <iostream>
using namespace std;

#define MAX 20
#define INF 99999

struct Node
{
    int vertex;
    int weight;
    Node *next;
};

Node *adj[MAX];

void addEdge(int u, int v, int w)
{
    Node *p = new Node;

    p->vertex = v;
    p->weight = w;
    p->next = adj[u];
    adj[u] = p;

    Node *q = new Node;

    q->vertex = u;
    q->weight = w;
    q->next = adj[v];
    adj[v] = q;
}

void prim(int n)
{
    int key[MAX], parent[MAX], visited[MAX];
    int i, count, u, v;
    int min, total = 0;

    for(i = 0; i < n; i++)
    {
        key[i] = INF;
        parent[i] = -1;
        visited[i] = 0;
    }

    key[0] = 0;

    cout << "\nMinimum Spanning Tree:\n";

    for(count = 0; count < n; count++)
    {
        min = INF;
        u = -1;

        // Find minimum key vertex
        for(i = 0; i < n; i++)
        {
            if(visited[i] == 0 && key[i] < min)
            {
                min = key[i];
                u = i;
            }
        }

        if(u == -1)
        {
            cout << "\nGraph is Disconnected!";
            return;
        }

        visited[u] = 1;

        if(parent[u] != -1)
        {
            cout << parent[u] << " - " << u;
            cout << " Weight = " << key[u] << "\n";

            total = total + key[u];
        }

        Node *temp = adj[u];

        while(temp != NULL)
        {
            v = temp->vertex;

            if(visited[v] == 0 &&
               temp->weight < key[v])
            {
                key[v] = temp->weight;
                parent[v] = u;
            }

            temp = temp->next;
        }
    }

    cout << "\nTotal MST Weight = " << total;
}

int main()
{

    int n, e, i, u, v, w;

    cout << "Enter number of vertices: ";
    cin >> n;

    if(n < 1 || n > MAX)
    {
        cout << "Invalid number of vertices!";
        return 0;
    }

    for(i = 0; i < n; i++)
        adj[i] = NULL;

    cout << "Enter number of edges: ";
    cin >> e;

    cout << "Enter edges (u v weight):\n";

    for(i = 0; i < e; i++)
    {
        cin >> u >> v >> w;

        if(u < 0 || u >= n || v < 0 || v >= n || w < 0)
        {
            cout << "Invalid edge!";
            return 0;
        }

        addEdge(u, v, w);
    }

    prim(n);

    return 0;
}
