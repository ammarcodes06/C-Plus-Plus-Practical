#include <iostream>
using namespace std;
int main()
{
    int adj[20][20] = {0};
    int V, E, u, v;
    cout << "Enter number of vertices: ";
    cin >> V;
    cout << "Enter number of edges: ";
    cin >> E;
    for (int i = 0; i < E; i++)
    {
        cout << "Enter edge (u v): ";
        cin >> u >> v;
        adj[u][v] = 1;                   
        adj[v][u] = 1;                   
    }
    cout << "\nAdjacency Matrix:\n   ";
    for (int j = 0; j < V; j++) cout << j << " ";
    cout << endl;
    for (int i = 0; i < V; i++)
    {
        cout << i << "  ";
        for (int j = 0; j < V; j++)
            cout << adj[i][j] << " ";
        cout << endl;
    }
    cout << "\nDegree of each vertex:\n";
    for (int i = 0; i < V; i++)
    {
        int deg = 0;
        for (int j = 0; j < V; j++)
            deg += adj[i][j];   
        cout << "Vertex " << i << " : " << deg << endl;
    }
    return 0;
}
