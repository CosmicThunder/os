#include <stdio.h>
int main() {
    int bt[] = {8, 4, 6}, n = 3, wt = 0;
    float twt = 0, ttat = 0;
    for (int i = 0; i < n; i++) {
        twt += wt; 
        wt += bt[i]; 
        ttat += wt;
        printf("P%d WT:%d TAT:%d\n", i + 1, wt - bt[i], wt);
    }
    printf("Avg WT:%.2f Avg TAT:%.2f\n", twt / n, ttat / n);
}