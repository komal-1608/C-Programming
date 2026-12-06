#include <stdio.h>
int main() {
    int a[5] = {23, 67, 89, 12, 55};
    int i;
    for(i = 0; i < 5;i++) {
        if(a[i] > 50){
            printf("greater = %d", a[i]);
        }

    }
    return 0;
}