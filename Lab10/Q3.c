#include <stdio.h>
int main() {
    int r[] = {82, 170, 43, 140, 24}, head = 50, min = 999, max = 0, prev = 0;
    for (int i = 0; i < 5; i++) {
        if (r[i] < min) 
            min = r[i];
        if (r[i] > max) 
            max = r[i];
        if (r[i] < head && r[i] > prev) 
            prev = r[i];
    }
    printf("C-LOOK Movement: %d\n", (max - head) + (max - min) + (prev - min));
}