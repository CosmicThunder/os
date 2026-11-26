#include <stdio.h>
int main() {
    int r[] = {82, 170, 43, 140, 24}, head = 50, max = 199, prev = 0;
    for (int i = 0; i < 5; i++)
        if (r[i] < head && r[i] > prev) 
            prev = r[i];
    printf("C-SCAN Movement: %d\n", (max - head) + max + prev);
}