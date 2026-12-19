/*
    Finds the shortest distances between all pairs of vertices
    using the Floyd-Warshall algorithm.

    Handles multiple shortest path queries in an undirected,
    weighted graph. Prints -1 if no path exists.

    CSES Problem: Shortest Routes II
    https://cses.fi/problemset/task/1672/
*/

#include <bits/stdc++.h>
using namespace std;

#define fastio()                 \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr)

const int MOD = 1e9 + 7;

void Sachit0007();

int main()
{
    fastio();

    int t = 1;
    while (t--)
        Sachit0007();

    return 0;
}

void Sachit0007()
{
    long long n, m, q;
    cin >> n >> m >> q;
    std::vector<std::vector<long long>> graph(n + 1, std::vector<long long>(n + 1, LLONG_MAX));
    for (int i = 1; i <= n; ++i)
        graph[i][i] = 0;

    long long u, v, w;
    for (int i = 0; i < m; ++i)
    {
        cin >> u >> v >> w;
        graph[u][v] = min(w, graph[u][v]);
        graph[v][u] = min(w, graph[v][u]);
    }

    std::vector<std::pair<int, int>> que(q);
    for (int i = 0; i < q; ++i)
        cin >> que[i].first >> que[i].second;

    for (int k = 1; k <= n; ++k)
        for (int i = 1; i <= n; ++i)
            for (int j = 1; j <= n; ++j)
                if (graph[i][k] != LLONG_MAX && graph[k][j] != LLONG_MAX)
                    graph[i][j] = min(graph[i][j], graph[i][k] + graph[k][j]);

    for (int i = 0; i < q; ++i)
        cout << (graph[que[i].first][que[i].second] == LLONG_MAX ? -1 : graph[que[i].first][que[i].second]) << endl;
}
