#include <stdio.h>
int main() {
    int a[5], i, sum = 0, avg;
    for(i = 0; i < 5;i++){
        printf("enter the number : ");
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }
    avg = sum/5;
    printf("Average = %d", avg);   
    return 0;
}