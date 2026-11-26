#include <stdio.h>
int main() {
    int at[] = {0, 1, 2}, bt[] = {8, 4, 2}, rem[] = {8, 4, 2}, n = 3, t = 0, done = 0;
    float twt = 0, ttat = 0;
    while (done < n) {
        int idx = -1;
        for (int i = 0; i < n; i++)
            if (at[i] <= t && rem[i] > 0 && (idx == -1 || rem[i] < rem[idx])) 
                idx = i;
        rem[idx]--; 
        t++;
        if (rem[idx] == 0) {
            done++;
            twt += t - at[idx] - bt[idx]; 
            ttat += t - at[idx];
            printf("P%d WT:%d TAT:%d\n", idx + 1, t - at[idx] - bt[idx], t - at[idx]);
        }
    }
    printf("Avg WT:%.2f Avg TAT:%.2f\n", twt / n, ttat / n);
}