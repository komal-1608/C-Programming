#include <stdio.h>
void add(int a, int b)
{
    printf("%d", a + b);
}
int main()
{
    int x, y;
    printf("enter two number: ");
    scanf("%d %d", &x, &y);

    add(x, y);

    return 0;
}