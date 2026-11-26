#include <stdio.h>
int main() {
    int bt[] = {8, 4, 6}, rem[] = {8, 4, 6}, n = 3, tq = 4, t = 0, done = 0;
    float twt = 0, ttat = 0;
    while (done < n)
        for (int i = 0; i < n; i++) {
            if (rem[i] > 0) {
                if (rem[i] > tq) { 
                    t += tq; 
                    rem[i] -= tq; 
                }
                else {
                    t += rem[i]; 
                    rem[i] = 0; 
                    done++;
                    twt += t - bt[i]; 
                    ttat += t;
                    printf("P%d WT:%d TAT:%d\n", i + 1, t - bt[i], t);
                }
            }
        }
    printf("Avg WT:%.2f Avg TAT:%.2f\n", twt / n, ttat / n);
}