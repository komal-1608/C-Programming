#include <stdio.h>
int main(){
    int marks;
    printf("enter marks");
    scanf("%d", &marks);
    if (marks >= 90) {
        printf("excellent");
    }
    else if (marks >= 60) {
        printf("good");
    }
    else if (marks >= 40) {
        printf("Average");
    }
    else {
        printf("fail");
    }
    return 0;
}