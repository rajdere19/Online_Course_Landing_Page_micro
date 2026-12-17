
#include <iostream>
#define MAX 50

using namespace std;

struct Edge
{
    int u, v, w;
};

struct Node
{
    int vertex;
    int weight;
    Node *next;
};

Node *adj[20];

Edge edges[MAX];

int parent[20];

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

int find(int x)
{
    while(parent[x] != x)
        x = parent[x];

    return x;
}

void unionSet(int x, int y)
{
    int a = find(x);
    int b = find(y);

    parent[a] = b;
}

void kruskal(int n, int e)
{
    int i, j, temp;
    int count = 0, total = 0;

    // Initialize parent array
    for(i = 0; i < n; i++)
        parent[i] = i;

    // Sort edges by weight
    for(i = 0; i < e-1; i++)
    {
        for(j = 0; j < e-i-1; j++)
        {
            if(edges[j].w > edges[j+1].w)
            {
                temp = edges[j].u;
                edges[j].u = edges[j+1].u;
                edges[j+1].u = temp;

                temp = edges[j].v;
                edges[j].v = edges[j+1].v;
                edges[j+1].v = temp;

                temp = edges[j].w;
                edges[j].w = edges[j+1].w;
                edges[j+1].w = temp;
            }
        }
    }

    cout << "\nMinimum Spanning Tree:\n";

    for(i = 0; i < e && count < n-1; i++)
    {
        int u = edges[i].u;
        int v = edges[i].v;
        int w = edges[i].w;

        if(find(u) != find(v))
        {
            cout << u << " - " << v;
            cout << " Weight = " << w << "\n";

            unionSet(u, v);

            total = total + w;
            count++;
        }
    }

    if(count != n-1)
        cout << "\nGraph is Disconnected!";
    else
        cout << "\nTotal MST Weight = " << total;
}

int main()
{

    int n, e, i;
    int u, v, w;

    cout << "Enter number of vertices: ";
    cin >> n;

    if(n < 1 || n > 20)
    {
        cout << "Invalid number of vertices!";
        return 0;
    }

    for(i = 0; i < n; i++)
        adj[i] = NULL;

    cout << "Enter number of edges: ";
    cin >> e;

    if(e < 0 || e > MAX)
    {
        cout << "Invalid number of edges!";
        return 0;
    }

    cout << "Enter edges (u v weight):\n";

    for(i = 0; i < e; i++)
    {
        cin >> u >> v >> w;

        if(u < 0 || u >= n || v < 0 || v >= n)
        {
            cout << "Invalid vertex!";
            return 0;
        }

        edges[i].u = u;
        edges[i].v = v;
        edges[i].w = w;

        addEdge(u, v, w);
    }

    kruskal(n, e);

    return 0;
}
