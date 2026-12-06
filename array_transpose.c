#include <stdio.h>
int main(){
    int a[2][3],i,j;
    for(i=0;i<2;i++){
        for(j=0;j<3;j++){
            scanf("%d", &a[i][j]);
        }
    }
    printf("orignal matrix: \n");
    for(i=0;i<2;i++){
        for(j=0;j<3;j++){
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }
    printf("transpose matrix: \n");
    for(j=0;j<3;j++){
        for(i=0;i<2;i++){
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}