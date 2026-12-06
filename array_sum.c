#include <stdio.h>
int main() {
    int a[5],i,sum = 0;
    for(i=0; i<5; i++){
        printf("enter the number: ");
        scanf("%d", &a[i]);
    }
    for(i=0; i<5; i++){
        sum = sum + a[i];
    }
    printf("\nyour number is = %d", sum);
    return 0;
}