#include <stdio.h>
int main() {
    int req[][2] = {{1, 3}, {2, 1}, {2, 4}};
    for (int i = 0; i < 3; i++) {
        if (req[i][1] > req[i][0])
            printf("P%d: R%d->R%d Granted\n", i + 1, req[i][0], req[i][1]);
        else
            printf("P%d: R%d->R%d Denied (Circular Wait Prevented)\n", i + 1, req[i][0], req[i][1]);
    }
}