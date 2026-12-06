#include <stdio.h>
void square(int n)
{
    printf("%d", n * n);
}
int main()
{
    int x;

    printf("enter the number: ");
    scanf("%d", &x);

    square(x);

    return 0;
}