#include <stdio.h>
void largest(int a, int b)
{
    if(a>b){
        printf("largest = %d", a);
    }
    else{
        printf("largest = %d", b);
    }
}
int main(){
    int x;
    printf("enter a number x: ");
    scanf("%d", &x);
    int y;
    printf("enter a number y: ");
    scanf("%d", &y);

    largest(x,y);

    return 0;
}