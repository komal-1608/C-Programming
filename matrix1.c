#include <stdio.h>
int main(){
    int a[2][2], b[2][2], c[2][2];
    int i, j;
    
    for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            printf("enter A: ");
            scanf("%d", &a[i][j]);

            printf("Enter B;");
            scanf("%d", &b[i][j]);

            c[i][j] = a[i][j] + b[i][j];
        }
    }
    printf("\nResult\n");
    for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            printf("%d\t", c[i][j]);
        }
        printf("\n");
    }
    return 0;
}