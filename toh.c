#include <stdio.h>

int moveCount = 0;   // Total number of moves
int pass = 0;        // To display each pass number

void towerOfHanoi(int n, char source, char auxiliary, char destination) {
    if (n == 1) {
        moveCount++;
        pass++;
        printf("Pass %d: Move disk 1 from %c to %c\n", pass, source, destination);
        return;
    }

    towerOfHanoi(n - 1, source, destination, auxiliary);

    moveCount++;
    pass++;
    printf("Pass %d: Move disk %d from %c to %c\n", pass, n, source, destination);

    towerOfHanoi(n - 1, auxiliary, source, destination);
}

int main() {
    int n;

    printf("Enter number of disks: ");
    scanf("%d", &n);

    printf("\n--- Tower of Hanoi Moves ---\n");
    towerOfHanoi(n, 'A', 'B', 'C');

    printf("\nTotal moves = %d\n", moveCount);

    // Formula check: 2^n - 1
    printf("Expected moves = %d\n", (1 << n) - 1);

    return 0;
}
