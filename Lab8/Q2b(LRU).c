#include <stdio.h>
int main() {
    int p[] = {1, 3, 0, 3, 5, 6, 3}, f[] = {-1, -1, -1}, t[] = {-1, -1, -1}, faults = 0, j;
    for (int i = 0; i < 7; i++) {
        for (j = 0; j < 3; j++) 
            if (f[j] == p[i]) { 
                t[j] = i; 
                break; 
            }
        if (j == 3) {
            int idx = 0;
            for (j = 1; j < 3; j++) 
                if (t[j] < t[idx]) 
                    idx = j;
            f[idx] = p[i]; 
            t[idx] = i; 
            faults++;
        }
    }
    printf("LRU Faults: %d\n", faults);
}