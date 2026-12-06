#include <stdio.h>
int main(){
    int arr[3];
    printf("enter 3 number\n");
    for(int i = 0; i < 3; i++) {
        scanf("%d", &arr[i]);
    }
    int max = arr[0];
    for(int i = 0; i < 3; i++){
        if( arr[i] > max) {
            max = arr[i];
        }
    }
    printf("max = %d\n", max);

    return 0;
}