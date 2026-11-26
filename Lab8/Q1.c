#include <stdio.h>
int main() {
    int b[] = {100, 500, 200, 300}, p[] = {212, 417, 112}, pos = 0, j;
    for (int i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++, pos = (pos + 1) % 4)
            if (b[pos] >= p[i]) {
                printf("P%d -> B%d\n", i + 1, pos + 1);
                b[pos] -= p[i]; break;
            }
        if (j == 4) printf("P%d -> Not Allocated\n", i + 1);
    }
}