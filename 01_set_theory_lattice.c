#include <stdio.h>

#define N 3

int is_reflexive(int R[N][N]) {
    for (int i = 0; i < N; ++i)
        if (!R[i][i]) return 0;
    return 1;
}

int is_symmetric(int R[N][N]) {
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            if (R[i][j] != R[j][i]) return 0;
    return 1;
}

int is_antisymmetric(int R[N][N]) {
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            if (i != j && R[i][j] && R[j][i]) return 0;
    return 1;
}

int is_transitive(int R[N][N]) {
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            if (R[i][j])
                for (int k = 0; k < N; ++k)
                    if (R[j][k] && !R[i][k]) return 0;
    return 1;
}

int main(void) {
    // Divisibility relation on {1, 2, 4} (a POSET)
    int R[N][N] = {
        {1, 1, 1},
        {0, 1, 1},
        {0, 0, 1}
    };

    int refl = is_reflexive(R);
    int anti = is_antisymmetric(R);
    int trans = is_transitive(R);

    printf("Reflexive:     %s\n", refl ? "Yes" : "No");
    printf("Symmetric:     %s\n", is_symmetric(R) ? "Yes" : "No");
    printf("Antisymmetric: %s\n", anti ? "Yes" : "No");
    printf("Transitive:    %s\n", trans ? "Yes" : "No");
    printf("Is POSET:      %s\n", (refl && anti && trans) ? "Yes" : "No");
    return 0;
}
