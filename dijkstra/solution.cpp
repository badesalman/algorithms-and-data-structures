


#include <stdio.h>
#include <stdlib.h>

typedef long long ll;

typedef struct Edge {
    int to;
    int w;
    int next;
} Edge;

int main(void) {
    int z;
    if (scanf("%d", &z) != 1) return 0;

    while (z--) {
        int n, m;
        scanf("%d %d", &n, &m);

        int* head = (int*)malloc((size_t)n * sizeof(int));
        Edge* edges = (Edge*)malloc((size_t)m * sizeof(Edge));
        if (!head || !edges) return 1;

        for (int i = 0; i < n; i++) head[i] = -1;

        for (int i = 0; i < m; i++) {
            int u, v, w;
            scanf("%d %d %d", &u, &v, &w);

            edges[i].to = v;
            edges[i].w = w;
            edges[i].next = head[u];
            head[u] = i;
        }

        const ll INF = (ll)4e18;
        ll* dist = (ll*)malloc((size_t)n * sizeof(ll));
        unsigned char* vis = (unsigned char*)malloc((size_t)n * sizeof(unsigned char));
        if (!dist || !vis) return 1;

        for (int i = 0; i < n; i++) {
            dist[i] = INF;
            vis[i] = 0;
        }
        dist[0] = 0;

        for (int it = 0; it < n; it++) {
            int u = -1;
            ll best = INF;

         
            for (int i = 0; i < n; i++) {
                if (!vis[i] && dist[i] < best) {
                    best = dist[i];
                    u = i;
                }
            }

            if (u == -1) break;     
            if (u == n - 1) break;   
            vis[u] = 1;

            
            for (int e = head[u]; e != -1; e = edges[e].next) {
                int v = edges[e].to;
                int w = edges[e].w;
                if (!vis[v] && dist[u] + (ll)w < dist[v]) {
                    dist[v] = dist[u] + (ll)w;
                }
            }
        }

        if (dist[n - 1] >= INF / 2) printf("-1\n");
        else printf("%lld\n", dist[n - 1]);

        free(vis);
        free(dist);
        free(edges);
        free(head);
    }

    return 0;
}



	
    


