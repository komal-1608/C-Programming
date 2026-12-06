#include <stdio.h>
int main(){
    int a[2][3],i,j,largest,smallest,search,found = 0;
    for(i=0;i<2;i++) {
        for(j=0;j<3;j++) {
            printf("enter matrixs:");
            scanf("%d", &a[i][j]);
        }
    } 
    largest = smallest = a[0][0];
    printf("enter the number: ");
    scanf("%d", &search);

      for(i=0;i<2;i++) {
        for(j=0;j<3;j++) {
            if(a[i][j] > largest) {
                largest = a[i][j];
            }
            if(a[i][j] < smallest) {
                smallest = a[i][j];
            }
            if(a[i][j] == search) {
                found =1;
            }
        }
    }   
    printf("largest = %d\n", largest);
    printf("smallest = %d\n", smallest);
    if(found == 1) {
        printf("number found");
    }
    else {
        printf("number not found");
    }
    return 0;
} 