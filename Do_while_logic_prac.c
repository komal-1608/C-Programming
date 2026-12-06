#include <stdio.h>
int main() {
    int PIN;

    do
    {
        printf("Enter the PIN");
    scanf("%d", &PIN);

        if(PIN == 1234)
        {
            printf("Correct PIN!\n");
        }
        else
        {
            printf("Incorrect PIN\n");
        }

    } while (PIN != 1234);
    
}