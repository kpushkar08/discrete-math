#include <stdio.h>

#define N 4

void warshall_closure(int adj[N][N], int closure[N][N]) {
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            closure[i][j] = adj[i][j];

    for (int k = 0; k < N; ++k)
        for (int i = 0; i < N; ++i)
            for (int j = 0; j < N; ++j)
                closure[i][j] = closure[i][j] || (closure[i][k] && closure[k][j]);
}

void print_matrix(int mat[N][N]) {
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) printf("%d ", mat[i][j]);
        printf("\n");
    }
}

int main(void) {
    int adj[N][N] = {
        {0, 1, 0, 0},
        {0, 0, 1, 0},
        {0, 0, 0, 1},
        {0, 0, 0, 0}
    };
    int closure[N][N];

    warshall_closure(adj, closure);
    printf("Initial Adjacency Matrix:\n");
    print_matrix(adj);
    printf("\nTransitive Closure (Warshall's Algorithm):\n");
    print_matrix(closure);
    return 0;
}
