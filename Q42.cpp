#include <iostream>
using namespace std;
int main()
{
    int w[20][20] = {0};                
    int V, E, u, v, wt;
    cout << "Enter number of vertices: ";
    cin >> V;
    cout << "Enter number of edges: ";
    cin >> E;
    for (int i = 0; i < E; i++)
    {
        cout << "Enter edge (u v weight): ";
        cin >> u >> v >> wt;
        w[u][v] = wt;
        w[v][u] = wt;                  
    }
    cout << "\nWeight Matrix:\n    ";
    for (int j = 0; j < V; j++) cout << j << "\t";
    cout << endl;
    for (int i = 0; i < V; i++)
    {
        cout << i << " | ";
        for (int j = 0; j < V; j++)
        cout << w[i][j] << "\t";
        cout << endl;
    }
    return 0;
}
