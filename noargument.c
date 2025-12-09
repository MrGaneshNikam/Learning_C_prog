#include <stdio.h>

int factorial()  // return and no arguments
{
    int n, i, fact = 1;
    printf("Enter a number: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
        fact = fact * i;

    return fact;  
}

int main()
{
    int ans;
    ans = factorial();  
    printf("Factorial = %d\n", ans);
    return 0;
}

