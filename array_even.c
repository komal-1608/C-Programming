#include <stdio.h>
int main() {
    int a[5], i;
    for(i = 0; i < 5;i++){
        scanf("%d", &a[i]);
    
        if(a[i] % 2 == 0)
        {
            printf("Even = %d\n", a[i]);
        }
        else{
            printf("Odd = %d\n", a[i]);
        }
    }
    return 0;
}