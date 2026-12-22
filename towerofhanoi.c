#include <stdio.h>

void towerOfHanoi(int n, char A, char B, char C) {
    if (n == 1) {
        printf("Move disk 1 from %c to %c\n", A, C);
        return; // Base case
    }
    towerOfHanoi(n - 1, A, C, B);
    printf("Move disk %d from %c to %c\n", n, A, C);
    
    // Move n-1 disks from auxiliary to destination using source
    towerOfHanoi(n - 1, B, A, A);
}

int main() {
    int n;
    printf("Enter the number of disks: ");
    scanf("%d", &n);
    printf("\nMoves to solve Tower of Hanoi for %d disks:\n", n);
    towerOfHanoi(n, 'A', 'B', 'C');
    return 0;
}