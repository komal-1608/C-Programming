#include <stdio.h>
int main(){
    int a[2][3],i,j,sum;
    for(i=0;i<2;i++){
        sum = 0;
        for(j=0;j<3;j++){
            scanf("%d", &a[i][j]);
            sum = sum + a[i][j];
        }
        printf("sum of row %d= %d\n",i+1,sum);
    }
    for(j=0;j<3;j++){
        sum = 0;
        for(i=0;i<2;i++){
            sum = sum + a[i][j];
        }
        printf("sum of column %d= %d\n",j+1,sum);
    }
    printf("%d ", a[i][j]);
    return 0;
}