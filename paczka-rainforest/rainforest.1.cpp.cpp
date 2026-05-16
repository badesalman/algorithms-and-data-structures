#include <vector>
#include<iostream>
using namespace std;

struct Edge {
    int to;
    int w;
};

static const long long INF = (1LL << 60);


long long nextFullHour(long long t) {
   
    return (t / 60) * 60;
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
        vector<char> used(n, 0);

        

        for (int iter = 0; iter < n; iter++) {
            int u = -1;
            long long best = INF;

            for (int i = 0; i < n; i++) {
                if (!used[i] && dist[i] < best) {
                    best = dist[i];
                    u = i;
                }
            }

            if (u == -1) break;
            used[u] = 1;

            long long depart = nextFullHour(dist[u]);

            for (auto& e : g[u]) {
               
                long long cand = dist[u] + e.w; 

                if (cand < dist[e.to]) dist[e.to] = cand;
            }
        }

        if (dist[n - 1] >= INF / 2) cout << -1 << "\n";
        else cout << dist[n - 1] << "\n";
    }
    return 0;
}
