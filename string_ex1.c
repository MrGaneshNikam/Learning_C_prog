#include<stdio.h>

int main(){
 char name[20] = "ganeshnikam";
 
 printf("enter your full name");
// scanf("%s" , &name);
 gets(name);
 printf("my name is = %s" , name);
	return 0;
}
