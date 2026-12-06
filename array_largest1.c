#include <stdio.h>
int main() {
    int a[5], i, large;
    for(i = 0; i < 5; i++){
        printf("enter the number: ");
        scanf("%d", &a[i]);
        if(i == 0){
         large = a[i];
        }
        else if(a[i] > large) {
            large = a[i];
        }
    }
    printf("largest number = %d", large);
    return 0;
}