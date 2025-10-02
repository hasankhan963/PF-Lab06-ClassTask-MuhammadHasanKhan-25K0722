#include <stdio.h>

int main()
{
    int a, b, div=0, i, mul;

    printf("Enter two numbers. \n");
    scanf("%d %d", &a, &b);

    for(i = 1; i <= b; i++)
    {
        mul += a;
    }

    while(a >= b)
    {
        if(b==0)
        {
            printf("INVALID INPUT. \n");
            break;
        }
        a -= b;
        div++;
    }

    printf("Multiplication of two numbers is: %d\n", mul);
    printf("Division of two numbers is:%d\n", div);

    return 0;
}