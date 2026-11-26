#include <stdio.h>
int main() {
    int mutex = 1, full = 0, empty = 3, ops[] = {1, 1, 2, 1, 2, 2};
    for (int i = 0; i < 6; i++) {
        if (ops[i] == 1 && mutex && empty) {
            mutex--; 
            full++; 
            empty--;
            printf("Produced %d\n", full);
            mutex++;
        } else if (ops[i] == 2 && mutex && full) {
            mutex--; 
            empty++;
            printf("Consumed %d\n", full);
            full--; 
            mutex++;
        } else printf("Buffer %s\n", ops[i] == 1 ? "Full" : "Empty");
    }
}