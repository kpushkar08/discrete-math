#include <stdio.h>

int gcd(int a, int b) {
    while (b != 0) {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}

int element_order(int a, int n) {
    int val = a % n;
    int order = 1;
    while (val != 1 && order <= n) {
        val = (val * a) % n;
        order++;
    }
    return order;
}

int main(void) {
    int n = 7; // Multiplicative group Z_7* = {1, 2, 3, 4, 5, 6}
    int group_size = 0;

    for (int a = 1; a < n; ++a)
        if (gcd(a, n) == 1) group_size++;

    printf("Group Z_%d* (order = %d):\n", n, group_size);
    for (int a = 1; a < n; ++a) {
        if (gcd(a, n) == 1) {
            int ord = element_order(a, n);
            printf("  a = %d | order = %d%s\n", a, ord, (ord == group_size ? " (generator)" : ""));
        }
    }
    return 0;
}
