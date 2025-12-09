#include<stdio.h>

int main(){
	
	int age;
	float marks;
	char grade;
	char name[20];
	
	//taking input from user
	printf("enter your age ");
	scanf("%d",&age);
	printf("enter your marks ");
	scanf("%f",&marks);
	
	printf("enter your grade ");
	scanf("  %c",&grade);//space before %c
	printf("enter your name ");
	scanf("%s", name);
	
	
	//display output
	
	printf("-------student details-------\n");
	printf("age is : %d \n",age);
	printf("mark is : %.2f \n",marks);
	printf("grade is : %c \n",grade);
	printf("name is : %s \n",name);
	
	
	
	
	}
