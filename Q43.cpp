#include <iostream>
using namespace std;
struct node
{
    int vertex;
    node *next;
};
node *adj[20];                           
void addEdge(int u, int v)
{
    node *p = new node;
    p->vertex = v;
    p->next = NULL;
    if (adj[u] == NULL)
        adj[u] = p;
    else
    {
        node *q = adj[u];
        while (q->next != NULL)
            q = q->next;
        q->next = p;
    }
}
int main()
{
    int V, E, u, v;
    cout << "Enter number of vertices: ";
    cin >> V;
    cout << "Enter number of edges: ";
    cin >> E;
    for (int i = 0; i < E; i++)
    {
        cout << "Enter edge (u v): ";
        cin >> u >> v;
        addEdge(u, v);
        addEdge(v, u);                   
    }
    cout << "\nAdjacency List:\n";
    for (int i = 0; i < V; i++)
    {
        cout << i << " -> ";
        node *q = adj[i];
        while (q != NULL)
        {
            cout << q->vertex << " ";
            q = q->next;
        }
        cout << endl;
    }
    return 0;
}
