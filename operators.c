

/*#include<stdio.h>
int main()
{
	int a=10,b=20;
	printf("a+b = %d\n", a+b);
	printf("a-b = %d\n", a-b);
	printf("a/b = %d\n", a/b);
	printf("a*b = %d\n", a*b);
	printf("a%b = %d\n", a%b);
}*/

//date 08/10/25
//operators 
/*#include<stdio.h>
int main()
{
	int n1,n2,n3;
	printf("enter n1:");
	scanf("%d",&n1);
	printf("enter n2:");
	scanf("%d",&n2);
	n3=n1+n2;
	printf("addition=%d",n3);
	printf("\nsubstration=%d",n1-n2);
	printf("\nmultiplication=%d",n1*n2);
}*/



// 1 Assignment operators


#include<stdio.h>
int main()
{
/*t n1=2,n2=5,n3;
n3=n2/2*n1;
printf("%d",n3);
}*/

// short hand or compound assign,ment op
//+=,-=,/=,*=

/*int a=10,b=5;
a=a+b;
printf("a=%d",a);
}*/


// 2 relational or comparison operator

/*int a=20,b=20;
printf("\n%d",a<b);
printf("\n%d",a>b);
printf("\n%d",a<=b);
printf("\n%d",a>=b);
printf("\n%d",a==b);
printf("\n%d",a!=b);

}*/

//3 

/*int a=20,b=10,c;
c=a<b+20;
printf("c=%d",c);
}*/

//4. logical operator-- (and && ) (or || ) (not!) operator

int a=20,b=10,c;
c=a<b && b<40 ;
printf("\nc=%d",c);
c=a<b || b<40;
printf("\nc=%d",c);
c=!(a<b && b<40);
printf("\nc=%d",c);
c=a>b && b-10;
printf("\nc=%d",c);
}

