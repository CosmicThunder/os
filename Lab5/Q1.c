#include <stdio.h>
int main() {
    int mutex = 1, wrt = 1, rc = 0, data = 10;
    int ops[] = {1, 1, 3, 2, 2, 3};
    for (int i = 0; i < 6; i++) {
        if (ops[i] == 1 && mutex) {
            mutex--; 
            rc++; 
            if (rc == 1) {
                wrt--; 
                mutex++;
            }
            printf("Reader %d reads %d\n", rc, data);
        } else if (ops[i] == 2 && rc > 0) {
            mutex--; 
            rc--; 
            if (rc == 0) {
                wrt++; 
                mutex++;
            }
            printf("Reader left (active:%d)\n", rc);
        } else if (ops[i] == 3) {
            if (wrt) { 
                wrt--; 
                data += 5; 
                printf("Writer wrote %d\n", data); wrt++; 
            }
            else printf("Writer blocked\n");
        }
    }
}