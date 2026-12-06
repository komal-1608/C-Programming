#include <stdio.h>
int main(){
    int a[2][3],i,j,smallest;
    for(i=0;i<2;i++){
        for(j=0;j<3;j++){
            printf("enter number : ");
            scanf("%d", &a[i][j]);
        }
    }
    smallest = a[0][0];
    for(i=0;i<2;i++){
        for(j=0;j<3;j++){
            if(a[i][j] < smallest){
                smallest= a[i][j];
            }
        }
    }

    printf("smallest number = %d",smallest);
    return 0;
}