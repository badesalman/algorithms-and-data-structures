#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long z;
    cin >> z;

    while (z--) {
        int n, m;
        cin >> n >> m;

        vector<vector<int>> adj(n);
        vector<int> indeg(n, 0);

        for (int i = 0; i < m; i++) {
            int x, y;
            cin >> x >> y;
            adj[x].push_back(y);
            indeg[y]++;
        }

        queue<int> q;
        for (int i = 0; i < n; i++) {
            if (indeg[i] == 0) q.push(i);
        }

        int removed = 0;
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            removed++;

            for (int v : adj[u]) {
                indeg[v]--;
                if (indeg[v] == 0) q.push(v);
            }
        }

        
        cout << (removed == n ? "NO" : "YES") << "\n";
    }

    return 0;
}
