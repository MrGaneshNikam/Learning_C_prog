//pointer to pointer

#include<stdio.h>
int main(){
	
	int a = 10; //normal variable
	int *p; // pointer to int
	int **pp; // pointer to pointer
	
	
	p = &a;
	pp = &p;
	
	printf(" Value of a = %d" ,a); //output = 10
	printf(" Address of a = %u" ,&a); //
}
