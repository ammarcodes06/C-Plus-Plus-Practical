#include <iostream>
using namespace std;
int main()
{
    int adj[20][20] = {0}, indeg[20] = {0}, que[20], order[20];
    int V, E, u, v, front = 0, rear = 0, cnt = 0;
    cout << "Enter number of vertices: ";
    cin >> V;
    cout << "Enter number of edges: ";
    cin >> E;
    for (int i = 0; i < E; i++)
    {
        cout << "Enter directed edge (u v): ";
        cin >> u >> v;
        adj[u][v] = 1;                   
        indeg[v]++;                      
    }
    for (int i = 0; i < V; i++)
        if (indeg[i] == 0)               
            que[rear++] = i;

    while (front < rear)
    {
        int x = que[front++];
        order[cnt++] = x;               
        for (int j = 0; j < V; j++)
            if (adj[x][j] == 1)
            {
                indeg[j]--;             
                if (indeg[j] == 0)
                    que[rear++] = j;
            }
    }
    if (cnt != V)
        cout << "Cycle found - topological order not possible" << endl;
    else
    {
        cout << "\nTopological Order: ";
        for (int i = 0; i < V; i++)
            cout << order[i] << " ";
        cout << endl;
    }
    return 0;
}
