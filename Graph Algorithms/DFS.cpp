#include <bits/stdc++.h>
using namespace std;

vector<int> V[100];
bool visited[100];

void dfs(int u)
{
    visited[u] = true;
    cout << u << " ";

    for (int i = 0; i < V[u].size(); i++)
    {
        int v = V[u][i];
        if (!visited[v])
        {
            dfs(v);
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

    for (int i = 0; i < n; i++)
    {
        sort(V[i].begin(), V[i].end());
    }

    int start;
    cout << "Enter starting node: ";
    cin >> start;

    cout << "DFS traversal: ";
    dfs(start);
    cout << endl;

    return 0;
}
