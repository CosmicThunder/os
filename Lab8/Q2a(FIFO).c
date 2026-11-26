#include <stdio.h>
int main() {
    int p[] = {1, 3, 0, 3, 5, 6, 3}, f[] = {-1, -1, -1}, pos = 0, faults = 0, j;
    for (int i = 0; i < 7; i++) {
        for (j = 0; j < 3; j++) 
            if (f[j] == p[i]) 
                break;
        if (j == 3) { 
            f[pos] = p[i]; 
            pos = (pos + 1) % 3; 
            faults++; 
        }
    }
    printf("FIFO Faults: %d\n", faults);
}