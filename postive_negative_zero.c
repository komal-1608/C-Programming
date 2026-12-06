#include <stdio.h>
int main() {
    int a[5],i;
    int Positive = 0, Negative = 0, zero = 0;
    for(i = 0;i < 5;i++){
        printf("enter the number : ");
        scanf("%d", &a[i]);

        if(a[i] < 0)
        {
            Negative++;
        }
        else if(a[i] > 0)
        {
            Positive++;
        }
        else
        {
            zero++;
        }
    }
    printf("Positive = %d\n", Positive);
    printf("Negative = %d\n", Negative);
    printf("Zero = %d\n", zero);
    return 0;
}