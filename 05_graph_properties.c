#include <stdio.h>

#define V 5

void dfs_connect(int adj[V][V], int u, int visited[V]) {
    visited[u] = 1;
    for (int v = 0; v < V; ++v) {
        if (adj[u][v] && !visited[v]) {
            dfs_connect(adj, v, visited);
        }
    }
}

int is_connected(int adj[V][V]) {
    int visited[V] = {0};
    dfs_connect(adj, 0, visited);
    for (int i = 0; i < V; ++i) {
        if (!visited[i]) return 0;
    }
    return 1;
}

int dfs_cycle(int adj[V][V], int u, int parent, int visited[V]) {
    visited[u] = 1;
    for (int v = 0; v < V; ++v) {
        if (adj[u][v]) {
            if (!visited[v]) {
                if (dfs_cycle(adj, v, u, visited)) return 1;
            } else if (v != parent) {
                return 1;
            }
        }
    }
    return 0;
}

int has_cycle(int adj[V][V]) {
    int visited[V] = {0};
    for (int i = 0; i < V; ++i) {
        if (!visited[i] && dfs_cycle(adj, i, -1, visited)) return 1;
    }
    return 0;
}

int main(void) {
    // Undirected graph (a tree: connected and acyclic)
    int adj[V][V] = {
        {0, 1, 1, 0, 0},
        {1, 0, 0, 1, 1},
        {1, 0, 0, 0, 0},
        {0, 1, 0, 0, 0},
        {0, 1, 0, 0, 0}
    };

    int conn = is_connected(adj);
    int cyc = has_cycle(adj);

    printf("Connected: %s\n", conn ? "Yes" : "No");
    printf("Has Cycle: %s\n", cyc ? "Yes" : "No");
    printf("Is Tree:   %s\n", (conn && !cyc) ? "Yes" : "No");
    return 0;
}
