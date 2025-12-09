#include<stdio.h>
#include<string.h>

int main(){
	
 char password[20],input [20];
 strcpy(password,"admin123");
 
 printf("Enter password\n");
 scanf("%s", &input);
 if(strcmp(password,input) == 0)
 printf("access granted");
 else
  printf("access denied");
}
 
 
 
 
