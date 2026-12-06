#include <stdio.h>
int main(){
    double num;
    printf("Enter the number: ");
    scanf("%If",&num);
    if(num > 0.0){
        printf("You entered a positive number.");
    }
    else if(num == 0.0){
        printf("You entered zero.");
    }
    else{
    printf("You entered a negative number.");
    }

    return 0;
}