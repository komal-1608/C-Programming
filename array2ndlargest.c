#include <stdio.h>
int main(){
    int a[5],i;
    int large, second;
    for(i=0;i<5;i++){
        printf("Enter the number: ");
        scanf("%d", &a[i]);
    }
         if(a[0] > a[1]){
            large = a[0];
            second = a[1];
         }
         else {
            large = a[1];
            second = a[0];
         }
    
    for(i = 2;i<5;i++){
        if(a[i] > large){
            second = large;
            large = a[i];
        }
        else if(a[i] > second) {
            second = a[i];
        }
    }
    printf("largest = %d\n", large);
    printf("second largest = %d\n", second);

    return 0;
}