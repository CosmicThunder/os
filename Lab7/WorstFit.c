#include <stdio.h>
int main() {
    int b[] = {100, 500, 200, 300}, p[] = {212, 417, 112};
    for (int i = 0; i < 3; i++) {
        int idx = -1;
        for (int j = 0; j < 4; j++)
            if (b[j] >= p[i] && (idx == -1 || b[j] > b[idx])) 
                idx = j;
        if (idx != -1) {
            printf("P%d (%d) -> B%d\n", i + 1, p[i], idx + 1);
            b[idx] -= p[i];
        } else printf("P%d (%d) -> Not Allocated\n", i + 1, p[i]);
    }
}