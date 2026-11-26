#include <stdio.h>
int main() {
    int alloc[] = {1, 1}, req[] = {1, 1}, avail = 0;
    printf("Deadlock detected. Terminating P0...\n");
    avail += alloc[0]; alloc[0] = 0;
    if (req[1] <= avail)
        printf("P1 gets resource and finishes. Deadlock Recovered.\n");
}