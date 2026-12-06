#include <stdio.h>
int main(){
    int a[2][3],i,j,sum =0;
    for(i=0;i<2;i++){
        for(j=0;j<3;j++){
            printf("Enter the number: ");
            scanf("%d", &a[i][j]);
            sum = sum + a[i][j];
        }
    }
    for(i=0;i<2;i++){
        for(j=0;j<3;j++){
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    printf("sum of number = %d",sum);
    return 0;
}