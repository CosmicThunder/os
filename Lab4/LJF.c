#include <stdio.h>
int main() {
    int bt[] = {8, 4, 6}, n = 3, wt = 0, t;
    float twt = 0, ttat = 0;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (bt[i] < bt[j]) { 
                t = bt[i]; 
                bt[i] = bt[j]; 
                bt[j] = t; 
            }
        }
    }
    for (int i = 0; i < n; i++) {
        twt += wt; 
        wt += bt[i]; 
        ttat += wt;
        printf("BT:%d WT:%d TAT:%d\n", bt[i], wt - bt[i], wt);
    }
    printf("Avg WT:%.2f Avg TAT:%.2f\n", twt / n, ttat / n);
}