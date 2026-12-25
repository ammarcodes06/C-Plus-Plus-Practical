#include <iostream>
using namespace std;
const int INF = 9999;
int main()
{
    int cost[20][20], dist[20], visited[20] = {0};
    int V, E, u, v, w, src;
    cout << "Enter number of vertices: ";
    cin >> V;
    for (int i = 0; i < V; i++)
        for (int j = 0; j < V; j++)
            cost[i][j] = INF;        
    cout << "Enter number of edges: ";
    cin >> E;
    for (int i = 0; i < E; i++)
    {
        cout << "Enter edge (u v weight): ";
        cin >> u >> v >> w;
        cost[u][v] = cost[v][u] = w;
    }
    cout << "Enter source vertex: ";
    cin >> src;

    for (int i = 0; i < V; i++)
        dist[i] = INF;
    dist[src] = 0;                    

    for (int count = 0; count < V; count++)
    {
        int m = -1;
        for (int i = 0; i < V; i++)      
            if (!visited[i] && (m == -1 || dist[i] < dist[m]))
                m = i;
        visited[m] = 1;
        for (int j = 0; j < V; j++)      
            if (!visited[j] && cost[m][j] != INF &&
                dist[m] + cost[m][j] < dist[j])
                dist[j] = dist[m] + cost[m][j];
    }
    cout << "\nShortest distance from vertex " << src << ":\n";
    for (int i = 0; i < V; i++)
    {
        cout << "To vertex " << i << " = ";
        if (dist[i] == INF) cout << "unreachable";
        else cout << dist[i];
        cout << endl;
    }
    return 0;
}
