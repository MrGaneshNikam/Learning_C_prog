#include <stdio.h>

 // no return, no arguments
void factorial() 
{
    int n, i, fact = 1;
    printf("Enter a number: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
        fact = fact * i;

    printf("Factorial of %d = %d\n", n, fact);
}

int main()
{
    factorial();  
    return 0;
}






