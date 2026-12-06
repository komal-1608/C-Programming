#include <stdio.h>
int main(){
    int a[2][3],i,j,sum;
    for(j=0;j<3;j++){
        sum = 0;
        for(i=0;i<2;i++){
            printf("enter number : ");
            scanf("%d", &a[i][j]);
            sum = sum + a[i][j];
        }
        printf("sum of row %d = %d\n", j+1, sum);
    }
    return 0;
}