#include<stdio.h>

int main()
{
	
	int n1,n2,n3,max;
	printf("\n Enter value for n1:");
	scanf("%d",&n1);
    printf("\n Enter value for n2:");
	scanf("%d",&n2);
	printf("\n Enter value for n3:");
	scanf("%d",&n2);
	max=(n1>n2)?(n1>n3?n1:n3 ):(n2>n3?n2:n3);
	printf("max of three numbers=%d",max);
}
