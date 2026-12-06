#include <stdio.h>
void checkevenodd(int n){
    if(n%2 == 0){
        printf("even");
    }
    else{
        printf("odd");
    }
}
    int main()
    {
        int x;
        printf("enter the number: ");
        scanf("%d", &x);

        checkevenodd(x);

        return 0;

    }
