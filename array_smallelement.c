#include <stdio.h>
int main() {
    int a[5], i, small;
    for(i = 0; i < 5;i++) {
        scanf("%d", &a[i]);
        if(i == 0){
            small = a[i];
        }
        else if(a[i] < small) {
            small = a[i];
        }

    }
    printf("smallest = %d", small);
    return 0;
}