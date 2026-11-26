#include <stdio.h>
#include <stdlib.h>
int main() {
    int r[] = {82, 170, 43, 140, 24}, head = 50, mov = 0;
    for (int i = 0; i < 5; i++) {
        mov += abs(r[i] - head);
        head = r[i];
    }
    printf("FCFS Movement: %d\n", mov);
}