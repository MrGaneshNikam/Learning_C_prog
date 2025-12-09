#include<stdio.h>
#include<string.h>

void main(){
	
 char name1[20] = "ganesh nikam";
 char name2[20];
 strcpy(name2,name1);
  printf("Name 1 = %s \n",name1);
  printf("Name 2 = %s \n",name2);  
  
  printf("Enter your name");  
  

  gets(name1 );
  
 
  
}


