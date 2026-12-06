#include <stdio.h>
int main(){
    int marks[5];
    printf("enter the 5 number:");
    for(int i = 0; i < 5; i++) {
        scanf("%d", &marks[i]);
    }
    printf("print your number:\n");
    for(int i = 0; i < 5; i++) {
        printf("%d", marks[i]);
    }

    return 0;
}