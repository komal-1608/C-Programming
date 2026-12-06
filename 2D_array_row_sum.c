#include <stdio.h>
int main(){
    int a[2][3],i,j,sum;
    for(i=0;i<2;i++){
        sum = 0;
        for(j=0;j<3;j++){
            printf("enter number : ");
            scanf("%d", &a[i][j]);
            sum = sum + a[i][j];
        }
        printf("sum of row %d = %d\n", i+1, sum);
    }
    return 0;
}