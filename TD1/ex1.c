#include <stdio.h>

int main(void) {
    int x = 12;
    if (x > 9) {
        printf("Bravo, vous avez obtenu votre BUT !!");
        if (x > 11) {
            printf("Avec mention, bravo!");
        }else {
            printf("sans mention");
        }
    };
    printf("\n");
}