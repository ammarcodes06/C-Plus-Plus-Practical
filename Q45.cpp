#include <iostream>
using namespace std;
int adj[20][20], visited[20];
int V;
void dfs(int x)
{
    visited[x] = 1;                      
    cout << x << " ";
    for (int j = 0; j < V; j++)
        if (adj[x][j] == 1 && visited[j] == 0)
            dfs(j);                     
}
int main()
{
    int E, u, v, src;
    cout << "Enter number of vertices: ";
    cin >> V;
    cout << "Enter number of edges: ";
    cin >> E;
    for (int i = 0; i < E; i++)
    {
        cout << "Enter edge (u v): ";
        cin >> u >> v;
        adj[u][v] = adj[v][u] = 1;
    }
    cout << "Enter source vertex: ";
    cin >> src;
    cout << "DFS Traversal: ";
    dfs(src);
    cout << endl;
    return 0;
}
