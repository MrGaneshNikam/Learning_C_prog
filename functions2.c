// ex2.with returntype and no argument

#include<stdio.h>
  int add();
  void main()
  {
  int sum;
  sum=add();
  printf("\n sum of 2 numbers:%d",sum);
  }
  int add()
  {
  	int n1,n2,sum;
  	printf("\n Enter 2 numbers:");
  	scanf("%d%d",&n1,n2);
  	sum=n1+n2;
  	return sum;
  }
	   
