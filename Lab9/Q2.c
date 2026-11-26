#include <stdio.h>
int main() {
    int r[] = {82, 170, 43, 140, 24}, head = 50, max = 199, min = 999;
    for (int i = 0; i < 5; i++)
        if (r[i] < min) 
            min = r[i];
    printf("SCAN Movement: %d\n", (max - head) + (max - min));
}