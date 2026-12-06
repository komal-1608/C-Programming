#include <stdio.h>
int main(){
    int a[2][3],i,j,largest;
    largest = a[0][0];
    for(i=0;i<2;i++){
        for(j=0;j<3;j++){
            if(i == 0 && j == 0)
                continue;
            printf("enter number : ");
            scanf("%d", &a[i][j]);
            if(a[i][j] > largest){
                largest = a[i][j];
            }
        }
    }
    printf("largest number = %d",largest);
    return 0;
}