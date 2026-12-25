#include <iostream>
using namespace std;
int adj[20][20], visited[20], que[20];
int V;
void bfs(int src)
{
    int front = 0, rear = 0;
    que[rear++] = src;                  
    visited[src] = 1;
    cout << "BFS Traversal: ";
    while (front < rear)
    {
        int x = que[front++];            
        cout << x << " ";
        for (int j = 0; j < V; j++)
        {
            if (adj[x][j] == 1 && visited[j] == 0)
            {
                que[rear++] = j;        
                visited[j] = 1;
            }
        }
    }
    cout << endl;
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
    bfs(src);
    return 0;
}
