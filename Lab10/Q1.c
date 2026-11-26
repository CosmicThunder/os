#include <stdio.h>
#include <stdlib.h>
int main() {
    int r[] = {82, 170, 43, 140, 24}, vis[5] = {0}, head = 50, mov = 0;
    for (int i = 0; i < 5; i++) {
        int idx = -1;
        for (int j = 0; j < 5; j++)
            if (!vis[j] && (idx == -1 || abs(r[j] - head) < abs(r[idx] - head))) 
                idx = j;
        mov += abs(r[idx] - head);
        head = r[idx]; vis[idx] = 1;
    }
    printf("SSTF Movement: %d\n", mov);
}