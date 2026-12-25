#include <iostream>
using namespace std;
struct edge
{
    int u, v, w;
};
int parent[20];
int findSet(int x)                     
{
    while (parent[x] != x)
        x = parent[x];
    return x;
}
int main()
{
    edge e[50], temp;
    int V, E, total = 0, count = 0;
    cout << "Enter number of vertices: ";
    cin >> V;
    cout << "Enter number of edges: ";
    cin >> E;
    for (int i = 0; i < E; i++)
    {
        cout << "Enter edge (u v weight): ";
        cin >> e[i].u >> e[i].v >> e[i].w;
    }
    for (int i = 0; i < E - 1; i++)      
        for (int j = 0; j < E - i - 1; j++)
            if (e[j].w > e[j + 1].w)
            {
                temp = e[j];
                e[j] = e[j + 1];
                e[j + 1] = temp;
            }
    for (int i = 0; i < V; i++)
        parent[i] = i;                  
    cout << "\nEdges selected in MST:\n";
    for (int i = 0; i < E && count < V - 1; i++)
    {
        int a = findSet(e[i].u);
        int b = findSet(e[i].v);
        if (a != b)                      
        {
            cout << e[i].u << " - " << e[i].v << "  (weight " << e[i].w << ")" << endl;
            total += e[i].w;
            parent[a] = b;               
            count++;
        }
    }
    cout << "\nTotal minimum cost = " << total << endl;
    return 0;
}
