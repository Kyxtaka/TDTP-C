#include <stdio.h>

int factorielle(int n) {
    int res = 1;
    for(int i = 2; i < n + 1; i++) {
        res *= i;
    }
    return res;
}

int main(void) {
    printf("%d\n", factorielle(26));
    return 0;
}