#include <stdio.h>

int main() 
{
    int n, first, last, sum;
    
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 10)
    {
        printf("INVALID INPUT \n");
        return 0;
    }
    
    last = n % 10;

    for(first = n; first >= 10; first /= 10);

    sum = first + last;

    printf("First digit = %d\n", first);
    printf("Last digit = %d\n", last);
    printf("Sum of first and last digit = %d\n", sum);

    return 0;
}