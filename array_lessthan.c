#include <stdio.h>
int main() {
    int a[5], i;
    for(i = 0; i < 5;i++) {
        scanf("%d", &a[i]);
        if(a[i] < 50){
            printf("lessthan = %d", a[i]);
        }

    }
    return 0;
}