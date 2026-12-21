#include <stdio.h>

// Principle of Inclusion-Exclusion for 3 sets:
// |A u B u C| = |A| + |B| + |C| - |A n B| - |B n C| - |C n A| + |A n B n C|
int inclusion_exclusion_3(int a, int b, int c, int ab, int bc, int ca, int abc) {
    return a + b + c - ab - bc - ca + abc;
}

// Generalized Pigeonhole Principle:
// If n items are put into m containers, at least one container has ceil(n / m) items.
int pigeonhole_min(int items, int boxes) {
    return (items + boxes - 1) / boxes;
}

int main(void) {
    // Example: Survey of students knowing C, Python, Java
    int c = 40, py = 35, java = 25;
    int c_py = 15, py_java = 10, c_java = 12, all_three = 5;
    int total = inclusion_exclusion_3(c, py, java, c_py, py_java, c_java, all_three);

    printf("Inclusion-Exclusion (3 sets):\n");
    printf("  Total unique students = %d\n\n", total);

    // Example: 25 students distributed across 12 birth months
    int students = 25, months = 12;
    printf("Pigeonhole Principle:\n");
    printf("  %d items in %d boxes -> at least %d items in one box\n",
           students, months, pigeonhole_min(students, months));
    return 0;
}
