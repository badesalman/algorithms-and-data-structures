#include<iostream>
#include <vector>
using namespace std;

struct Edge {
    int to;
    int w;
};

static const long long INF = (1LL << 60);

long long nextFullHour(long long t) {
    if (t % 60 == 0) return t;
    return (t / 60 + 1) * 60;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int z;
    cin >> z;

    while (z--) {
        int n, m;
        cin >> n >> m;

        vector<vector<Edge>> g(n);

        for (int i = 0; i < m; i++) {
            int u, v, w;
            cin >> u >> v >> w;
            g[u].push_back({ v, w });
        }

        vector<long long> dist(n, INF);
        vector<bool> used(n, false);

        dist[0] = 0;

        for (int i = 0; i < n; i++) {
            int u = -1;
            long long best = INF;

            for (int j = 0; j < n; j++) {
                if (!used[j] && dist[j] < best) {
                    best = dist[j];
                    u = j;
                }
            }

            if (u == -1) break;
            used[u] = true;

            long long depart = nextFullHour(dist[u]);

            for (auto& e : g[u]) {
                long long cand = depart + e.w;
                if (cand < dist[e.to]) {
                    dist[e.to] = cand;
                }
            }
        }

        if (dist[n - 1] == INF)
            cout << -1 << '\n';
        else
            cout << dist[n - 1] << '\n';
    }

    return 0;
}
