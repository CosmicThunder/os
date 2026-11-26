#include <stdio.h>
int main() {
    int p[] = {1, 3, 0, 3, 5, 6, 3}, f[] = {-1, -1, -1}, faults = 0, j, k;
    for (int i = 0; i < 7; i++) {
        for (j = 0; j < 3; j++) 
            if (f[j] == p[i]) 
                break;
        if (j == 3) {
            int idx = 0, far = -1;
            for (j = 0; j < 3; j++) {
                if (f[j] == -1) { 
                    idx = j; 
                    break; 
                }
                for (k = i + 1; k < 7 && f[j] != p[k]; k++);
                if (k > far) { 
                    far = k; 
                    idx = j; 
                }
            }
            f[idx] = p[i]; 
            faults++;
        }
    }
    printf("Optimal Faults: %d\n", faults);
}