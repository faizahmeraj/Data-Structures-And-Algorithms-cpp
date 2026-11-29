#include <bits/stdc++.h>
using namespace std;

vector<int> V[100];
bool visited[100];

void bfs(int start)
{
    queue<int> q;
    q.push(start);
    visited[start] = true;

    cout << "BFS traversal: ";
    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        cout << u << endl;

        for (int i = 0; i < V[u].size(); i++)
        {
            int v = V[u][i];
            if (!visited[v])
            {
                visited[v] = true;
                q.push(v);
            }
        }
    }
}

int main()
{
    int n, e;
    cin >> n >> e;

    for (int i = 0; i < e; i++)
    {
        int nodeA, nodeB;
        cin >> nodeA >> nodeB;
        V[nodeA].push_back(nodeB);
        V[nodeB].push_back(nodeA);
    }

    int start;
    cout << "Enter starting node: ";
    cin >> start;

    bfs(start);
    return 0;
}
