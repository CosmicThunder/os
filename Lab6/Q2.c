#include <stdio.h>
int main() {
    int n = 3, alloc[3][2] = {{1, 0}, {0, 1}, {1, 1}}, max[3][2] = {{2, 1}, {1, 2}, {1, 1}};
    int avail[2] = {0, 0}, fin[3] = {0}, seq[3], done = 0;
    for (int k = 0; k < n; k++)
        for (int i = 0; i < n; i++)
            if (!fin[i] && max[i][0] - alloc[i][0] <= avail[0] && max[i][1] - alloc[i][1] <= avail[1]) {
                avail[0] += alloc[i][0]; 
                avail[1] += alloc[i][1];
                fin[i] = 1; seq[done++] = i;
            }
    if (done == n) {
        printf("Safe Sequence: ");
        for (int i = 0; i < n; i++) printf("P%d ", seq[i]);
    } else printf("Unsafe State\n");
}