#include<stdio.h>

// A pointer is variable that holds the address of the variable

 int main()
 {
 	/*int x = 10, y, z;
 	printf("\n Address of x = %u" ,&x);
 	printf("\n Address of y = %u" ,&y);
    printf("\n Address of z = %u" ,&z);
    printf("\n value of x = %d" ,*(&x)); */
    
    
    int x = 15;
    int *pr;
    pr = &x;
    
    printf("\n Address of x = %u" ,&x);
   	printf("\n Address of pr = %u" ,pr);
   	
   	printf("\n value of x = %d" ,x);
   	printf("\n value of pr = %d" ,*pr);
   	
   	*pr = 20;
   	printf("\n value of pr = %d" ,x);
   	printf("\n Address of pr = %d" ,*pr);
    
 	return 0;
 }
