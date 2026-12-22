#include <stdio.h>
int ackermann(int m, int n) {
    if (m == 0) {
        return n + 1; // Base case
    }
    if (m > 0 && n == 0) {
        return ackermann(m - 1, 1);
    }
    return ackermann(m - 1, ackermann(m, n - 1));
}
int main() {
    int m, n;
    printf("Enter values of m and n: ");
    scanf("%d %d", &m, &n);
        printf("A(%d, %d) = %d\n", m, n, ackermann(m, n));
    return 0;
}