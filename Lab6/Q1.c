#include <stdio.h>
int main() {
    int n = 3, alloc[3][2] = {{1, 0}, {0, 1}, {0, 0}}, req[3][2] = {{0, 1}, {1, 0}, {1, 1}};
    int avail[2] = {0, 0}, fin[3] = {0}, done = 0;
    for (int k = 0; k < n; k++)
        for (int i = 0; i < n; i++)
            if (!fin[i] && req[i][0] <= avail[0] && req[i][1] <= avail[1]) {
                avail[0] += alloc[i][0]; 
                avail[1] += alloc[i][1];
                fin[i] = 1; done++;
            }
    printf(done == n ? "No Deadlock\n" : "Deadlock Detected\n");
}