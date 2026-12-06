#include <stdio.h>
int main(){
    int a[5] = {12, 45, 23, 67, 34};
    int i, largest = a[0];

    for(i=1; i < 5; i++){
        if(a[i] > largest) {
            largest = a[i];
        }
    }
    printf("largest = %d", largest);
    return 0;
}